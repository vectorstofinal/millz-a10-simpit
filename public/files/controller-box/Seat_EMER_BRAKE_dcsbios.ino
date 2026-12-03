/*
  A-10C simpit - Seat Adjust / EMER BRAKE panel, DCS-BIOS sketch (Mega carrier v1.2)

  SKETCH VERSION: 3   (2026-12-03)
  Version rule: this number goes up by one every time this sketch is changed. Never reuse a number.
  History:
    v1  2026-12-03  First version, for the first test of the assembled panel. Seat height toggle
                    and EMER BRAKE handle switch to DCS, backlight strip held full on for the test.
                    Same structure as AUX_LTS_dcsbios v6 (start-up sync, 10 ms debounce).
                    Written from the breakout PCB design, not yet run: the two DCS directions
                    (which way is UP, which state is "pulled") are guesses to be checked in the sim.
    v2  2026-12-03  Backlight can follow the sim: with BACKLIGHT_MODE 2 (now the default) the strip
                    takes its brightness from DCS (the console lights as the sim renders them,
                    INT_CONSOLE_L_BRIGHT), so the sim's CONSOLE knob dims it. No physical knob
                    needed. 20 kHz PWM on D12, the same timer code as AUX_LTS_dcsbios v6. While
                    DCS is not sending, the strip sits at BACKLIGHT_NO_DCS_PCT. BACKLIGHT_TEST_ON
                    is replaced by BACKLIGHT_MODE. J's serial test of v1: SEAT_ADJUST 2 held up,
                    1 at center; controls otherwise unchanged.
    v3  2026-12-03  After the first DCS test (J: "seat switch is backwards, otherwise it is all
                    good"): SEAT_SWAP_UP_DOWN is now 1, so UP sends 0 and DOWN sends 2. In the
                    sim, SEAT_ADJUST 0 raises the seat and 2 lowers it, the opposite of the
                    DCS-BIOS description. EMER BRAKE (pulled = 1) and the backlight following
                    the sim's CONSOLE knob (address 0x1370) both worked in v2 and are unchanged.

  Board : Arduino Mega 2560
  Lib   : DCS-BIOS Arduino library (DCS-Skunkworks, or the FP-Fork 0.3.9 in Dropbox)
  PC    : DCS-BIOS serial link at 250000 baud (close the Arduino Serial Monitor first)

  NOTE  : uploading this replaces whatever sketch is on the Mega. While it is loaded, the AUX LTS
          panel on the same Mega does nothing in DCS (its backlight still lights with this one).

  Set PANEL_SOCKET below to the carrier socket the panel's ribbon is plugged into (1 to 4).
  Ribbon pin -> Mega pin, from the breakout PCB v1 design:
                                         S1    S2    S3    S4
    ribbon  1, 2   LED+ (strip +)        from the carrier's dimmer, all sockets on DIM1 together
                                         (dim line = Mega D12; 12 V on and JP5 bridged)
    ribbon  3-6    GND (strip -, toggle COM, brake switch COM)
    ribbon 11  D1  seat toggle, UP       D22   D32   D42   D2    closed while held at UP
    ribbon 15  D5  seat toggle, DOWN     D26   D36   D46   D6    closed while held at DOWN
    ribbon 19  D9  EMER BRAKE switch     D30   D40   D50   D10   closed with the handle pulled
  The toggle springs back to the center (HOLD), where neither pin is closed.

  DCS-BIOS controls (names from the DCS-BIOS A-10C module, category "Misc"):
    SEAT_ADJUST  found in DCS on 2026-12-03: 0 = seat up, 1 = hold, 2 = seat down (the DCS-BIOS
                 module describes it the other way round)
    EMER_BRAKE   found in DCS on 2026-12-03: 1 = handle pulled
    INT_CONSOLE_L_BRIGHT  read from DCS, 0..65535, export address 0x1370 (the address the old
                 AUX_LTS_bench sketch used). It is the brightness of the sim's console lights, so
                 it is 0 until the jet has electrical power and the CONSOLE knob (right console,
                 lighting panel) is turned up.

  Test without DCS: turn the DCS-BIOS Bridge connection off, open the Serial Monitor at 250000
  baud and work the controls. Each change prints a line such as "SEAT_ADJUST 2" or "EMER_BRAKE 1".
  Garbled characters at start-up are normal.

  If something is backward in the sim:
    seat moves the wrong way   -> set SEAT_SWAP_UP_DOWN to 1
    brake reads the wrong way  -> set BRAKE_REVERSE to 1
    strip does not follow the sim's CONSOLE knob -> set BACKLIGHT_MODE to 1 to prove the strip
                                  and carrier; the export address may differ on your DCS-BIOS
*/

#define SKETCH_VERSION 3

#define DCSBIOS_DEFAULT_SERIAL
#include "DcsBios.h"

// ---- settings ----
#define PANEL_SOCKET      1    // carrier socket the panel is plugged into: 1, 2, 3 or 4
#define SEAT_SWAP_UP_DOWN 1    // 1 = UP sends 0, DOWN sends 2 (right for DCS, found 2026-12-03); 0 = the other way
#define BRAKE_REVERSE     0    // 0 = handle pulled (switch closed) sends 1; 1 = pulled sends 0
#define BACKLIGHT_MODE    2    // 0 = backlight off
                               // 1 = full on, steady (bench check of the strip and carrier)
                               // 2 = follow the sim's console lights (dim it with the CONSOLE knob in DCS)
#define BACKLIGHT_NO_DCS_PCT 100   // mode 2 only: brightness, 0 to 100, while DCS is not sending

// ---- pins (Mega): first digital pin of each socket = ribbon pin 11 ----
#if PANEL_SOCKET == 1
  #define SOCKET_D1 22
#elif PANEL_SOCKET == 2
  #define SOCKET_D1 32
#elif PANEL_SOCKET == 3
  #define SOCKET_D1 42
#elif PANEL_SOCKET == 4
  #define SOCKET_D1 2
#else
  #error "PANEL_SOCKET must be 1, 2, 3 or 4"
#endif
#define RIBBON_D(ribbonPin) (SOCKET_D1 + ((ribbonPin) - 11))    // ribbon pins 11..20

const uint8_t PIN_SEAT_UP    = RIBBON_D(11);
const uint8_t PIN_SEAT_DOWN  = RIBBON_D(15);
const uint8_t PIN_EMER_BRAKE = RIBBON_D(19);
const uint8_t PIN_DIM        = 12;      // carrier dim line (through JP5)

// ---- seat height toggle: Switch3Pos(msg, pinA, pinB): pinA closed sends "0", pinB closed sends
// "2", neither closed sends "1". DCS-BIOS describes SEAT_ADJUST as 0 = down, 2 = up.
#if SEAT_SWAP_UP_DOWN
DcsBios::Switch3Pos seatAdjust("SEAT_ADJUST", PIN_SEAT_UP, PIN_SEAT_DOWN);
#else
DcsBios::Switch3Pos seatAdjust("SEAT_ADJUST", PIN_SEAT_DOWN, PIN_SEAT_UP);
#endif

// ---- EMER BRAKE handle: Switch2Pos(msg, pin, reverse, debounce_ms). Not reversed: closed sends "1".
const unsigned long BRAKE_DEBOUNCE_MS = 10;
DcsBios::Switch2Pos emerBrake("EMER_BRAKE", PIN_EMER_BRAKE, BRAKE_REVERSE ? true : false, BRAKE_DEBOUNCE_MS);

// ---- startup sync: push the hardware state to DCS when the export stream starts ----
// The library only sends a control when it changes, so DCS never learns where the handle already
// is. This watches the export stream and, about 3 s after it starts, makes every control send its
// current state once. It runs again after any gap in the stream longer than 3 s.
const unsigned long SYNC_DELAY_MS  = 3000;
const unsigned long STREAM_GAP_MS  = 3000;

class StreamWatch : public DcsBios::ExportStreamListener {
  public:
    volatile unsigned long lastDataMs;
    volatile bool gotData;
    StreamWatch() : DcsBios::ExportStreamListener(0x0000, 0xFFFE), lastDataMs(0), gotData(false) {}
    void onDcsBiosWrite(unsigned int address, unsigned int value) {
      (void)address; (void)value;
      lastDataMs = millis();
      gotData = true;
    }
};
StreamWatch streamWatch;

void updateStartupSync() {
  static bool streamActive = false;
  static bool syncPending  = false;
  static unsigned long streamStartMs = 0;

  unsigned long now = millis();
  if (streamWatch.gotData) {
    streamWatch.gotData = false;
    if (!streamActive) {
      streamActive  = true;
      syncPending   = true;
      streamStartMs = now;
    }
  } else if (streamActive && (now - streamWatch.lastDataMs > STREAM_GAP_MS)) {
    streamActive = false;
    syncPending  = false;
  }

  if (syncPending && (now - streamStartMs >= SYNC_DELAY_MS)) {
    syncPending = false;
    DcsBios::resetAllStates();    // every control re-sends its current state on the next poll
  }
}

// ---- backlight: high-side PWM on the carrier's dim line ----
// D12 = PB6 = Timer1 OC1B, 16-bit, mode 14: 16 MHz / 800 = 20 kHz, 800 brightness steps.
// D11 (Timer1's other output) is a socket-4 input on the carrier and is left alone.
const uint16_t PWM_TOP = 799;            // timer counts 0..799
const float    DIM_FLOOR_PCT = 0.5f;     // duty at the lowest non-zero DCS brightness
const float    DIM_CAP_PCT   = 100.0f;   // duty at full DCS brightness
const float    DIM_GAMMA     = 1.0f;     // 1 = linear. 2.2 gives finer control at the dim end

// On-time in timer ticks: 0 = pin held low (off), PWM_TOP + 1 = pin held high (full on).
void backlightWriteTicks(uint16_t n) {
  const uint16_t steps = PWM_TOP + 1;
  if (n > steps) n = steps;
  if (n == 0) {
    TCCR1A &= ~_BV(COM1B1);       // disconnect the timer from the pin
    PORTB  &= ~_BV(PB6);          // D12 low: LEDs off
  } else if (n == steps) {
    TCCR1A &= ~_BV(COM1B1);
    PORTB  |= _BV(PB6);           // D12 high: LEDs full on
  } else {
    OCR1B = n - 1;                // high for n ticks of each period
    TCCR1A |= _BV(COM1B1);        // timer drives the pin
    PORTB  &= ~_BV(PB6);          // so a later disconnect starts from low
  }
}

void backlightSetup() {
  PORTB &= ~_BV(PB6);             // D12 low before it becomes an output and before the timer starts
  DDRB  |= _BV(PB6);
  TCCR1B = 0;                     // stop the timer
  TCCR1A = _BV(WGM11);            // OC1A (D11), OC1B and OC1C (D13) all disconnected
  ICR1   = PWM_TOP;
  TCNT1  = 0;
  TCCR1B = _BV(WGM13) | _BV(WGM12) | _BV(CS10);   // fast PWM, TOP = ICR1, no prescaler
  backlightWriteTicks(0);
}

// percent (0..100) -> ticks, straight
uint16_t pctToTicks(float pct) {
  if (pct <= 0.0f) return 0;
  if (pct >= 100.0f) return PWM_TOP + 1;
  uint16_t n = (uint16_t)(pct / 100.0f * (float)(PWM_TOP + 1) + 0.5f);
  return (n < 1) ? 1 : n;
}

// DCS brightness (0..65535) -> ticks, through the floor / cap / gamma above. 0 stays off.
uint16_t dcsToTicks(unsigned int v) {
  if (v == 0) return 0;
  float x = (float)v / 65535.0f;
  return pctToTicks(DIM_FLOOR_PCT + (DIM_CAP_PCT - DIM_FLOOR_PCT) * pow(x, DIM_GAMMA));
}

#if BACKLIGHT_MODE == 2
volatile unsigned int dcsBrightness = 0;
volatile bool dcsBrightnessNew = false;
void onConsoleBrightChange(unsigned int newValue) {
  dcsBrightness = newValue;
  dcsBrightnessNew = true;
}
DcsBios::IntegerBuffer consoleBrightBuffer(0x1370, 0xffff, 0, onConsoleBrightChange);

// Follows DCS while the export stream is alive; goes to BACKLIGHT_NO_DCS_PCT when it is not.
void updateBacklight() {
  static bool following = false;
  unsigned long now = millis();
  bool streamAlive = (streamWatch.lastDataMs != 0) && (now - streamWatch.lastDataMs <= STREAM_GAP_MS);
  if (!streamAlive) {
    if (following) {
      following = false;
      backlightWriteTicks(pctToTicks(BACKLIGHT_NO_DCS_PCT));
    }
    return;
  }
  if (!following || dcsBrightnessNew) {
    following = true;
    dcsBrightnessNew = false;
    backlightWriteTicks(dcsToTicks(dcsBrightness));
  }
}
#endif

void setup() {
  backlightSetup();                               // D12 low, timer running, LEDs off
#if BACKLIGHT_MODE == 1
  backlightWriteTicks(PWM_TOP + 1);               // full on, steady
#elif BACKLIGHT_MODE == 2
  backlightWriteTicks(pctToTicks(BACKLIGHT_NO_DCS_PCT));   // until DCS starts sending
#elif BACKLIGHT_MODE != 0
  #error "BACKLIGHT_MODE must be 0, 1 or 2"
#endif
  DcsBios::setup();
}

void loop() {
  DcsBios::loop();
  updateStartupSync();
#if BACKLIGHT_MODE == 2
  updateBacklight();
#endif
}
