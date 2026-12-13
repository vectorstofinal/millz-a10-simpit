// Intercom panel, DCS-BIOS sketch for DCS A-10C / A-10C II.
// Version: v1.1   Last edit: 2026-12-13 10:06 MST
//
// Edit history (newest first):
//   v1.1  2026-12-13 10:06 MST  Big VOL knob (A9) no longer reversed: it ran backwards in DCS.
//   v1.0  2026-12-13 09:58 MST  First version. Pins as proven with intercom_wiring_test v1.5.
//
// Board: Arduino Mega 2560 (full-size, USB-C), no shield.
// Library: "DCS-BIOS" Arduino library (DCS-Skunkworks). Control names checked 2026-12-13 against
//          DCS-Skunkworks/dcs-bios, Scripts/DCS-BIOS/lib/modules/aircraft_modules/A-10C.lua.
//
// Wiring (same as the printed pin table, revised 12-13):
//   wipers    A0 INT, A1 FM, A2 VHF, A3 UHF, A4 AIM, A5 IFF, A6 ILS, A7 TCN, A9 VOL
//             (A8 = HM pot wiper: wired, but the sim has no HM volume, so it is not used)
//   pull sw.  22 INT, 23 FM, 24 VHF, 25 UHF, 26 AIM, 27 IFF, 28 ILS, 29 TCN, 30 HM   (LOW = pulled out)
//   selector  34 INT, 36 FM, 38 VHF, 40 HF, 42 blank position past HF              (LOW = selected)
//   CALL      50                                                                    (LOW = pressed)
//
// Notes:
//   - All push-pull pots are wired so the raw reading falls when turned clockwise, hence POT_REVERSE = true.
//     If a volume runs backwards in the sim, that pot's 5 V and ground are the other way round:
//     change its "POT_REVERSE" below to "false" (do not rewire a push-pull pot).
//   - If a knob shows pushed in the sim while it is pulled on the panel, set SW_REVERSE to true.
//   - The backlight is NOT driven from this board. It runs on 12 V and is dimmed upstream.

#define DCSBIOS_IRQ_SERIAL
#include "DcsBios.h"

const bool POT_REVERSE = true;
const bool SW_REVERSE  = false;

// Volume knobs
DcsBios::Potentiometer intIntVol("INT_INT_VOL", A0, POT_REVERSE);
DcsBios::Potentiometer intFmVol ("INT_FM_VOL",  A1, POT_REVERSE);
DcsBios::Potentiometer intVhfVol("INT_VHF_VOL", A2, POT_REVERSE);
DcsBios::Potentiometer intUhfVol("INT_UHF_VOL", A3, POT_REVERSE);
DcsBios::Potentiometer intAimVol("INT_AIM_VOL", A4, POT_REVERSE);
DcsBios::Potentiometer intIffVol("INT_IFF_VOL", A5, POT_REVERSE);
DcsBios::Potentiometer intIlsVol("INT_ILS_VOL", A6, POT_REVERSE);
DcsBios::Potentiometer intTcnVol("INT_TCN_VOL", A7, POT_REVERSE);
DcsBios::Potentiometer intVol   ("INT_VOL",     A9, false);         // big VOL knob: wired the other way round, not reversed

// Pull to un-mute
DcsBios::Switch2Pos intIntUnmute("INT_INT_UNMUTE", 22, SW_REVERSE);
DcsBios::Switch2Pos intFmUnmute ("INT_FM_UNMUTE",  23, SW_REVERSE);
DcsBios::Switch2Pos intVhfUnmute("INT_VHF_UNMUTE", 24, SW_REVERSE);
DcsBios::Switch2Pos intUhfUnmute("INT_UHF_UNMUTE", 25, SW_REVERSE);
DcsBios::Switch2Pos intAimUnmute("INT_AIM_UNMUTE", 26, SW_REVERSE);
DcsBios::Switch2Pos intIffUnmute("INT_IFF_UNMUTE", 27, SW_REVERSE);
DcsBios::Switch2Pos intIlsUnmute("INT_ILS_UNMUTE", 28, SW_REVERSE);
DcsBios::Switch2Pos intTcnUnmute("INT_TCN_UNMUTE", 29, SW_REVERSE);
DcsBios::Switch2Pos intHm       ("INT_HM",         30, SW_REVERSE);   // HM (hot mic) switch

// Selector: positions INT, FM, VHF, HF, blank. Between clicks no pin is LOW and the last position is kept.
const byte intModePins[5] = {34, 36, 38, 40, 42};
DcsBios::SwitchMultiPos intMode("INT_MODE", intModePins, 5);

// CALL button
DcsBios::Switch2Pos intCall("INT_CALL", 50);

void setup() {
  DcsBios::setup();
}

void loop() {
  DcsBios::loop();
}
