// Intercom panel wiring test. Plain Arduino sketch, no DCS-BIOS, no libraries.
// Version: v1.5   Last edit: 2026-12-13 09:03 MST
//
// Edit history (newest first):
//   v1.5  2026-12-13 09:03 MST  Watches ALL ten wipers at startup (was top row only).
//   v1.4  2026-12-13 08:58 MST  Version header added; version printed at startup. No functional change.
//   v1.3  2026-12-13 08:50 MST  Selector moved to pins 34 36 38 40 42, CALL to pin 50 (was 31 to 35, 36).
//   v1.2  2026-12-12 12:03 MST  Top-row watch mode (r, default), lower-row mode (m), all (a).
//   v1.1  2026-12-11 14:59 MST  Wiper reading inverted in software (INVERT), so clockwise counts up.
//   v1.0  2026-12-11 14:55 MST  First version: all ten wipers, nine pull switches, selector, CALL.
//
// Board: Arduino Mega 2560.  Serial Monitor at 115200 baud.
//
// It prints one line whenever a control changes:
//   - a pot wiper moves by more than a few counts (0 = one end, 1023 = the other)
//   - a push-pull switch changes (PULLED / pushed)
//   - the selector or the CALL button changes
// In the Serial Monitor's send box:
//   0 to 9  watch only that one wiper (0 INT, 1 FM, 2 VHF, 3 UHF, 4 AIM, 5 IFF, 6 ILS, 7 TCN, 8 HM, 9 VOL)
//   r       watch the top row only: INT, FM, VHF, UHF
//   m       watch the lower row and HM only: AIM, IFF, ILS, TCN, HM
//   a       watch all ten wipers (this is the default at start)
//   t       print the full table of all controls
//
// Pins (same as the printed wiring sheet):
//   wipers   A0 INT, A1 FM, A2 VHF, A3 UHF, A4 AIM, A5 IFF, A6 ILS, A7 TCN, A8 HM, A9 VOL
//   switches 22 INT, 23 FM, 24 VHF, 25 UHF, 26 AIM, 27 IFF, 28 ILS, 29 TCN, 30 HM   (LOW = pulled)
//   selector 34 36 38 40 42 (the selected position reads LOW), CALL 50 (LOW = pressed)
// A wiper pin with nothing plugged in floats and shows wandering numbers: that is normal, ignore it.

const char* NAMES[10] = {"INT", "FM", "VHF", "UHF", "AIM", "IFF", "ILS", "TCN", "HM", "VOL"};
const uint8_t WIPER[10] = {A0, A1, A2, A3, A4, A5, A6, A7, A8, A9};
const uint8_t SW[9]     = {22, 23, 24, 25, 26, 27, 28, 29, 30};
const uint8_t SEL[5]    = {34, 36, 38, 40, 42};
const uint8_t CALL_PIN  = 50;
const int     STEP      = 12;          // wiper change (counts) that triggers a line
const bool    INVERT    = true;        // Bench test: as wired, clockwise counted DOWN, so the reading is flipped here (clockwise = up)

int  lastWiper[10];
bool lastSw[9];
int  lastSel = -2;
bool lastCall;
uint16_t watch = 0x03FF;               // one bit per wiper, bit 0 = INT ... bit 9 = VOL.  Start: all ten

int readWiper(uint8_t pin) {           // average of 8 readings
  long sum = 0;
  for (uint8_t i = 0; i < 8; i++) sum += analogRead(pin);
  int v = sum / 8;
  return INVERT ? 1023 - v : v;
}

int readSelector() {                   // 1 to 5, 0 = none, -1 = more than one LOW (wiring fault)
  int found = 0;
  for (uint8_t i = 0; i < 5; i++) {
    if (digitalRead(SEL[i]) == LOW) { if (found) return -1; found = i + 1; }
  }
  return found;
}

void printTable() {
  Serial.println(F("---- all controls ----"));
  for (uint8_t i = 0; i < 10; i++) {
    Serial.print(NAMES[i]); Serial.print(F("\twiper ")); Serial.print(readWiper(WIPER[i]));
    if (i < 9) { Serial.print(F("\tswitch ")); Serial.print(digitalRead(SW[i]) == LOW ? F("PULLED") : F("pushed")); }
    Serial.println();
  }
  Serial.print(F("selector position ")); Serial.println(readSelector());
  Serial.print(F("CALL ")); Serial.println(digitalRead(CALL_PIN) == LOW ? F("PRESSED") : F("released"));
  Serial.println(F("----------------------"));
}

void setup() {
  Serial.begin(115200);
  Serial.println(F("Intercom wiring test v1.5 (2026-12-13 09:03 MST)"));
  for (uint8_t i = 0; i < 9; i++) pinMode(SW[i], INPUT_PULLUP);
  for (uint8_t i = 0; i < 5; i++) pinMode(SEL[i], INPUT_PULLUP);
  pinMode(CALL_PIN, INPUT_PULLUP);
  for (uint8_t i = 0; i < 10; i++) lastWiper[i] = readWiper(WIPER[i]);
  for (uint8_t i = 0; i < 9; i++)  lastSw[i] = digitalRead(SW[i]) == LOW;
  lastCall = digitalRead(CALL_PIN) == LOW;
  Serial.println(F("Intercom wiring test. Turn or pull a control. Watching all ten wipers. Send 0-9 for one wiper, r top row, m lower row, a all, t table."));
  printTable();
}

void loop() {
  while (Serial.available()) {
    char ch = Serial.read();
    if (ch >= '0' && ch <= '9') { watch = 1 << (ch - '0'); Serial.print(F("watching only the wiper of ")); Serial.println(NAMES[ch - '0']); }
    else if (ch == 'r' || ch == 'R') { watch = 0x000F; Serial.println(F("watching the top row: INT FM VHF UHF")); }
    else if (ch == 'm' || ch == 'M') { watch = 0x01F0; Serial.println(F("watching the lower row and HM: AIM IFF ILS TCN HM")); }
    else if (ch == 'a' || ch == 'A') { watch = 0x03FF; Serial.println(F("watching all ten wipers")); }
    else if (ch == 't' || ch == 'T') printTable();
  }
  for (uint8_t i = 0; i < 10; i++) {
    if (!(watch & (1 << i))) continue;
    int v = readWiper(WIPER[i]);
    if (abs(v - lastWiper[i]) >= STEP) {
      lastWiper[i] = v;
      Serial.print(NAMES[i]); Serial.print(F(" wiper ")); Serial.print(v);
      Serial.print(F("  (")); Serial.print((long)v * 100 / 1023); Serial.println(F(" %)"));
    }
  }
  for (uint8_t i = 0; i < 9; i++) {
    bool s = digitalRead(SW[i]) == LOW;
    if (s != lastSw[i]) { lastSw[i] = s; Serial.print(NAMES[i]); Serial.println(s ? F(" switch PULLED") : F(" switch pushed")); }
  }
  int sel = readSelector();
  if (sel != lastSel) { lastSel = sel; Serial.print(F("selector position ")); Serial.println(sel); }
  bool c = digitalRead(CALL_PIN) == LOW;
  if (c != lastCall) { lastCall = c; Serial.println(c ? F("CALL PRESSED") : F("CALL released")); }
  delay(20);
}
