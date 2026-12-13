---
layout: ../../layouts/Page.astro
title: Intercom panel
eyebrow: Panel reference · Left console
lede: Eight pull-to-un-mute volume knobs, HM, master volume, the rotary selector with its turning legend disc, and the CALL button. Wired and working in DCS, with all of its printed knobs on.
description: Intercom panel for the Millz A-10C sim cockpit. Layers, measured hole sizes, the two-strip backlight, printed knobs, the hinged Arduino Mega cradle and the DCS-BIOS control names.
console: Left console
status: Working in DCS on the bench with all knobs fitted. Backlight pigtail and edge paint still to do.
summary: Nine push-pull pots, a volume pot, a five-position rotary with a rotating legend disc and a CALL button. Lit by two green LED strips back to back. Has its own Arduino Mega on a hinged cradle.
photo: /img/intercom-knobs-fitted.jpg
---

<figure>
  <img src="/img/intercom-knobs-fitted.jpg" alt="The Intercom panel on the bench with every knob fitted: nine small black hourglass knobs with white index lines on INT, FM, VHF, UHF, AIM, IFF, ILS, TCN and HM, a larger VOL knob, the bar-shaped selector knob on its legend disc under the white tick, a winged dummy cap on each side of the selector, and the all-black CALL button. The panel sits on a clear printed back case with a braided USB cable coming out of its end." width="1600" height="1190" />
  <figcaption>All knobs on, 2026-12-13. The clear part underneath is the printed back case.</figcaption>
</figure>

<figure>
  <img src="/img/intercom-lit-two-strips.jpg" alt="The Intercom panel lit green in a dark room: INT, FM, VHF and UHF along the top row, AIM, IFF, ILS and TCN on the second row, HM at the left, VOL and CALL at the bottom, INTER vertically at both ends, and INT, FM, VHF, HF around the selector disc" width="1600" height="1054" />
  <figcaption>Backlight test on the bench, before knobs, hardware and edge paint.</figcaption>
</figure>

<figure>
  <a href="/3d/intercom/"><img src="/img/intercom-3d.png" alt="3D model of the Intercom panel: the black panel with its knobs, selector and CALL button on top of a blue-gray printed back case" width="799" height="806" /></a>
  <figcaption>The whole unit as a 3D model. <a href="/3d/intercom/">Open it in 3D</a> to turn it around, step through how it goes together and swing the cradle open.</figcaption>
</figure>

<div class="note">Last updated 2026-12-13. <strong>Done:</strong> all three acrylic layers cut and fastened together, backlight working, every control wired and <strong>working in DCS</strong> (<a href="/posts/intercom-wired-and-working-in-dcs/">build post</a>), the selector shaft cut and every knob and dummy cap fitted, a first back case printed. <strong>Not done yet:</strong> a tighter VOL knob, the backlight pigtail, edge paint. Sketch v1.0 was the one tested in DCS; v1.1 only flips the VOL direction and has not been re-run yet.</div>

## At a glance

| Item | Detail |
|---|---|
| Location | Left console |
| Size | Top and middle layers 144.45 x 93.65 mm, base 146.05 x 95.25 mm. Stack 9 mm (three 3 mm acrylic layers) |
| Design | [The Warthog Project](https://thewarthogproject.com) Intercom drawing, with my changes listed below |
| Backlight | Two 300 mm green COB LED strips back to back in one slot, 12 V. **0.253 A total** |
| Controller | Its own Arduino Mega 2560, hanging from the panel on a hinged printed cradle. No shield, no PCB |
| Connection | USB to the PC for the controls. A separate two-wire barrel jack on a pigtail for the dimmed 12 V backlight feed |
| 3D model | [Interactive model](/3d/intercom/) |
| Firmware | DCS-BIOS on the panel's own Mega ([sketch, v1.1](/files/intercom/intercom_dcsbios.ino)) |
| Status | Working in DCS on the bench |

## Controls

| Control | Part | Mega pin | DCS-BIOS | Notes |
|---|---|---|---|---|
| INT volume / pull | Push-pull pot | A0 / 22 | `INT_INT_VOL` / `INT_INT_UNMUTE` | |
| FM volume / pull | Push-pull pot | A1 / 23 | `INT_FM_VOL` / `INT_FM_UNMUTE` | |
| VHF volume / pull | Push-pull pot | A2 / 24 | `INT_VHF_VOL` / `INT_VHF_UNMUTE` | |
| UHF volume / pull | Push-pull pot | A3 / 25 | `INT_UHF_VOL` / `INT_UHF_UNMUTE` | |
| AIM volume / pull | Push-pull pot | A4 / 26 | `INT_AIM_VOL` / `INT_AIM_UNMUTE` | |
| IFF volume / pull | Push-pull pot | A5 / 27 | `INT_IFF_VOL` / `INT_IFF_UNMUTE` | |
| ILS volume / pull | Push-pull pot | A6 / 28 | `INT_ILS_VOL` / `INT_ILS_UNMUTE` | |
| TCN volume / pull | Push-pull pot | A7 / 29 | `INT_TCN_VOL` / `INT_TCN_UNMUTE` | |
| HM | Push-pull pot, switch only | (A8) / 30 | `INT_HM` | The sim has no HM volume. The wiper is wired to A8 but not used |
| VOL | Plain 10K pot | A9 | `INT_VOL` | Wired the other way round from the push-pull pots, so not reversed in the sketch |
| Selector | Lorlin CK1049 rotary, stop washer set to 5 positions | 34, 36, 38, 40, 42 | `INT_MODE` | INT, FM, VHF, HF and one unlabeled position, 30° apart |
| CALL | MS25089 pushbutton, all black | 50 | `INT_CALL` | |

Control names are from the DCS-BIOS A-10C module. All of these were tried in DCS on 2026-12-13.

The push-pull pots are Alpha pots with a six-lug switch on the back; pull travel is 3.7 mm.

## Wiring

There is no PCB and no shield. Every lead ends in a male Dupont pin that plugs into the Mega's own header sockets, so any control can be unplugged and removed without desoldering.

**Power and ground** don't go to the Mega lead by lead. Two socket strips, one for 5 V and one for ground, are glued to the hanger beams. Every control's red and black leads plug into those, and one lead from each strip goes to the Mega. On the Mega's double-row end header, the pair of pins beside 22 and 23 is 5 V and the pair past 52 and 53 is ground.

**Each push-pull pot** has four leads: red from one outer pot lug to 5 V, black from the other outer lug to ground with a short jumper on to the switch's middle lug, the wiper from the middle pot lug, and one switch lead.

**The pull switch.** On the back of each push-pull pot there are two rows of three switch lugs. In each row the middle lug is the common. The lug at the higher end connects when the knob is pulled out, and the lower one when it is pushed in. I use one row only: middle to ground, higher lug to the digital pin, so with the pin's pull-up on it reads low when the knob is pulled.

**Selector:** the inner lug is the common and goes to ground. The five outer lugs for positions 1 to 5, counted from fully counterclockwise, go to pins 34 to 42.

**CALL:** one lug to ground, the other to pin 50.

Wire colors, as built:

| Control | Wiper | Switch |
|---|---|---|
| INT | White | Purple |
| FM | Orange | Yellow |
| VHF | Green | Blue |
| UHF | Purple | Green |
| AIM | Gray | Purple |
| IFF | Yellow | Green |
| ILS | Gray | Purple |
| TCN | Gray | Purple |
| HM | Yellow | Green |
| VOL | Blue | |
| Selector, position 1 (INT) | | Yellow |
| Selector, position 2 (FM) | | Orange |
| Selector, position 3 (VHF) | | White |
| Selector, position 4 (HF) | | Red |
| Selector, position 5 (unlabeled) | | Red / black |
| CALL | | Orange |

The same list as a one-page sheet to print, one line per lead with its Mega pin, color and a "tested" box: [intercom-pin-table.pdf](/files/intercom/intercom-pin-table.pdf).

<figure>
  <a href="/files/intercom/intercom-pin-table.pdf"><img src="/img/intercom-pin-table.png" alt="The printable pin table: 25 rows, one for each signal lead, listing the control, which lug the lead comes from, its Mega pin, its wire color and an empty Tested box" loading="lazy" width="850" height="1100" /></a>
  <figcaption>The pin table as wired and tested on 2026-12-13. Click for the PDF.</figcaption>
</figure>

**Backlight:** the two strips are joined in parallel and end in a barrel jack on a pigtail, center positive. It takes dimmed 12 V from the console's controller box and has no connection to the Mega. The same plug fits the Mega's own power jack, so the pigtail is labeled.

## DCS-BIOS code

```cpp
// Intercom panel on its own Mega 2560. DCS-BIOS Arduino library, A-10C module.
#define DCSBIOS_IRQ_SERIAL
#include "DcsBios.h"

const bool POT_REVERSE = true;    // the push-pull pots read high at the counterclockwise end

DcsBios::Potentiometer intIntVol("INT_INT_VOL", A0, POT_REVERSE);
DcsBios::Potentiometer intFmVol ("INT_FM_VOL",  A1, POT_REVERSE);
DcsBios::Potentiometer intVhfVol("INT_VHF_VOL", A2, POT_REVERSE);
DcsBios::Potentiometer intUhfVol("INT_UHF_VOL", A3, POT_REVERSE);
DcsBios::Potentiometer intAimVol("INT_AIM_VOL", A4, POT_REVERSE);
DcsBios::Potentiometer intIffVol("INT_IFF_VOL", A5, POT_REVERSE);
DcsBios::Potentiometer intIlsVol("INT_ILS_VOL", A6, POT_REVERSE);
DcsBios::Potentiometer intTcnVol("INT_TCN_VOL", A7, POT_REVERSE);
DcsBios::Potentiometer intVol   ("INT_VOL",     A9, false);      // VOL is wired the other way round

DcsBios::Switch2Pos intIntUnmute("INT_INT_UNMUTE", 22);
DcsBios::Switch2Pos intFmUnmute ("INT_FM_UNMUTE",  23);
DcsBios::Switch2Pos intVhfUnmute("INT_VHF_UNMUTE", 24);
DcsBios::Switch2Pos intUhfUnmute("INT_UHF_UNMUTE", 25);
DcsBios::Switch2Pos intAimUnmute("INT_AIM_UNMUTE", 26);
DcsBios::Switch2Pos intIffUnmute("INT_IFF_UNMUTE", 27);
DcsBios::Switch2Pos intIlsUnmute("INT_ILS_UNMUTE", 28);
DcsBios::Switch2Pos intTcnUnmute("INT_TCN_UNMUTE", 29);
DcsBios::Switch2Pos intHm       ("INT_HM",         30);

const byte intModePins[5] = {34, 36, 38, 40, 42};
DcsBios::SwitchMultiPos intMode("INT_MODE", intModePins, 5);

DcsBios::Switch2Pos intCall("INT_CALL", 50);

void setup() { DcsBios::setup(); }
void loop()  { DcsBios::loop(); }
```

- Full sketch: [intercom_dcsbios.ino (v1.1)](/files/intercom/intercom_dcsbios.ino). v1.0 worked in DCS with VOL running backwards; v1.1 changes that one line.
- **Between clicks the selector connects to nothing.** The multi-position switch code keeps the last position until a pin reads low again.
- **The backlight isn't in this code.** It is dimmed by the console box.
- For checking the wiring with no DCS involved: [intercom_wiring_test.ino (v1.5)](/files/intercom/intercom_wiring_test.ino), Serial Monitor at 115200 baud. It prints a line for every change on every control.

## What's in it

| Layer | Material | What it does |
|---|---|---|
| Top | 3 mm White Matte acrylic, painted black, engraved | Legends. An arc-shaped window is cut through it under the selector disc |
| Selector disc | Same material, 40 mm, loose | Carries INT, FM, VHF, HF and turns with the knob |
| Middle | 3 mm clear acrylic, back painted white then black, edges the same | Carries the LED strips in a 3.5 mm slot, and has the nut pockets |
| Base | 3 mm black acrylic | All the controls bolt to this. Four M3 standoffs for the hanger beams |

Changes from the Warthog Project drawing:

- Selector legends reordered to INT, FM, VHF, HF at 30° steps.
- CALL uses the MS25089 hole set from my [AUX LTS panel](/panels/aux-lts/).
- Pot and rotary holes resized to the parts I measured (table below).
- A strip slot in the middle layer in place of individual LEDs.
- The base is drawn from the front, like my other panels.
- Four extra M3 holes in the base for standoffs, with head pockets in the middle layer.

## Hole sizes that worked

All found on test coupons in 3 mm black acrylic at my usual cut settings.

| Part | Measured | Base hole | Anti-rotation | Nut pocket in the middle layer |
|---|---|---|---|---|
| Push-pull pot | Bushing 6.75 mm (M7 x 0.75), 6.5 long. Nut 9.8 across flats | 7.0 mm | Slot 1.5 x 3.0 mm, centered 7.85 mm from the shaft center | 12.0 mm round |
| CK1049 rotary | Bushing 9.8 mm (M10 x 0.75), 6.8 long. Nut 14 across flats | 10.0 mm | Slot 3.4 x 3.4 mm, centered 9.8 mm out | 17.0 mm round |
| MS25089 button | 16 mm thread | 16.0 mm | Hex pocket 19.3 mm in the middle layer | (the hex pocket) |

- The pots are mounted with the nut alone. The washer that comes with them is the same diameter as the nut pocket.
- The 12 mm nut pocket clears the nut but not a tool, so the pot nuts are tightened on the bare base before the middle layer goes on.
- All the pots are turned so their solder lugs point down toward the bottom edge of the panel. It is the only direction where they clear each other and the panel edge. AIM is turned a further 30° to keep its tab slot away from a screw hole.
- **CK1049 stop washer:** turn the shaft fully counterclockwise first, then put the washer's tab in the hole for the number of positions. In the other order you get twelve minus that number.

## Backlight

<figure>
  <img src="/img/intercom-middle-draft2.png" alt="Drawing of the middle layer: nut pockets for the pots, the selector and the CALL button, and one 3.5 mm slot looping between the two rows of pots, around both ends and back along the lower part of the panel, with a larger circle at each end" loading="lazy" width="640" height="500" />
  <figcaption>The middle layer. The slot holds two strips back to back.</figcaption>
</figure>

- One slot, 3.5 mm wide, with two 300 mm strips (12 segments each) back to back: one facing out of the loop, one facing in. The strip facing inward goes on the inside of the bends.
- **0.253 A at 12 V** for both, measured.
- A 6 mm circle at each end of the slot gives room to start a strip or pick one out.
- The leads go down through one hole in the base at the start of the slot.
- The selector disc is lit through an arc-shaped window cut through the top layer, 5 mm wide, under the path the legends sweep.
- The thinnest acrylic on the middle layer is 2.2 mm, between the slot and the HM nut pocket. Handle it gently with the strips out.

Why two strips, and how the slot and the window were cut into parts that were already finished, is in the [build post](/posts/intercom-panel-backlight-and-knobs/).

## Knobs

| Knob | Size | Fit | State |
|---|---|---|---|
| Nine small knobs | 11.4 mm at the panel, 13 mm cap, 14 tall, hourglass. AIM has less waist | Friction fit, 6.40 mm bore on the 6.33 mm shaft tip. No set screw | All nine fitted |
| Selector | Off-center bar, 13.5 mm wide, 16 tall, tail flush with the disc edge | 5.95 mm bore on the 5.8 mm plastic shaft, M3 x 6 set screw from the nose end. Glued to the legend disc | Fitted. The switch's plastic shaft was sawn off 14 mm above the panel face first |
| VOL | 17 x 14 mm | Keyed bore, as on my [dimmer knob](/posts/printed-dimmer-knob/) | Fitted, but the 6.15 mm bore is loose on the 6.0 mm knurled shaft. A 6.05 mm one is next |
| Dummy caps x2 | 18 mm flange, 6.6 tall, four wings | Glued to the face beside the selector | Fitted |

The small knobs are printed black with a white index line printed in. With a pot at minimum the line points to 7 o'clock.

## Behind the panel

<figure>
  <img src="/img/intercom-cradle-open.png" alt="3D render of the back of the panel with the printed Mega cradle swung down on its hinge below two hanger beams and four brass standoffs" loading="lazy" width="1500" height="1050" />
  <figcaption>The cradle swung open, from the model.</figcaption>
</figure>

- Everything hangs from the panel. Four stacks of M3 brass standoffs on the base carry two printed hanger beams, and the Mega cradle hangs from the beams.
- The cradle holds a full-size Arduino Mega 2560 tilted 20°, USB end down. It is hinged at the other end and held shut by two latch screws.
- Each control has leads with male Dupont pins that plug into the Mega's own headers. 5 V and ground go to two socket strips on the hanger beams.
- **Build order:** standoff posts, then all the pots, then the beams, then the cradle. The beams sit over both rows of pots, so a pot can't go in or come out with its beam in place.
- The back case is a cover only, with nothing mounted in it. The first one is printed in clear, with a wide opening at the USB end for the cable and the backlight lead.

## Taking it apart

- Undo the two latch screws and swing the cradle down to reach the plugs.
- The selector knob is glued to the legend disc. Loosen its set screw and the two lift off together.
- The small knobs pull straight off.
- **The layers** are clamped by two M3 screws that go through all three, with nuts behind the base. Everything else only grips the base.
- **The CALL button** threads into a nut that is captive in the middle layer. To take it out or put it in, unplug its two leads from the Mega end and turn the whole button by hand, letting the leads turn with it.
- The strips come out of the slot from the circles at its ends.
- **To change a pot:** take off the cradle and the hanger beam over that row first.

## Known quirks

- **VOL and CALL are the dimmest legends.** They are about 12 mm from the strip with nothing beyond them.
- **INT on the selector disc is a little dim at the last position.**
- **Two strips in one slot are fiddly to seat.** They want to roll over each other. Press them in a little at a time.
- **The small knobs are only a friction fit.** If one works loose, a dab of hot glue is the fix.
- **The two stack-screw nuts are hard to reach** behind the base once the pots are in.
- **HM turns but does nothing.** Only its pull switch is used.
- **The backlight plug also fits the Mega's power jack.** Don't.

## Files

- **Wiring:** [intercom-pin-table.pdf](/files/intercom/intercom-pin-table.pdf), every signal lead with its Mega pin and wire color
- **Firmware:** [intercom_dcsbios.ino (v1.1)](/files/intercom/intercom_dcsbios.ino) · [intercom_wiring_test.ino (v1.5)](/files/intercom/intercom_wiring_test.ino)
- The cut files for the three layers and the disc, and the knob and cradle STLs, will go here once the last parts have been fitted.

## Build log

- [Intercom panel: wired, stacked and working in DCS](/posts/intercom-wired-and-working-in-dcs/) (2026-12-13)
- [Intercom panel: an LED strip only lights the side it faces](/posts/intercom-panel-backlight-and-knobs/) (2026-12-11)
- Parts and the 30° selector step: [Ordering ahead](/posts/ordering-ahead-rotary-angles-and-knobs/)
