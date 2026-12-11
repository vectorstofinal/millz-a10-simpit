---
layout: ../../layouts/Page.astro
title: Intercom panel
eyebrow: Panel reference · Left console
lede: Eight pull-to-un-mute volume knobs, HM, master volume, the rotary selector with its turning legend disc, and the CALL button. Cut and lit; knobs and wiring in progress.
description: Intercom panel for the Millz A-10C sim cockpit. Layers, measured hole sizes, the two-strip backlight, printed knobs, the hinged Arduino Mega cradle and the DCS-BIOS control names.
console: Left console
status: In progress. Acrylic cut and backlight working; knobs partly printed; not wired yet.
summary: Nine push-pull pots, a volume pot, a five-position rotary with a rotating legend disc and a CALL button. Lit by two green LED strips back to back. Has its own Arduino Mega on a hinged cradle.
photo: /img/intercom-lit-two-strips.jpg
---

<figure>
  <img src="/img/intercom-lit-two-strips.jpg" alt="The Intercom panel lit green in a dark room: INT, FM, VHF and UHF along the top row, AIM, IFF, ILS and TCN on the second row, HM at the left, VOL and CALL at the bottom, INTER vertically at both ends, and INT, FM, VHF, HF around the selector disc" width="1600" height="1054" />
  <figcaption>Backlight test on the bench, before knobs, hardware and edge paint.</figcaption>
</figure>

<figure>
  <a href="/3d/intercom/"><img src="/img/intercom-3d.png" alt="3D model of the Intercom panel: the black panel with its knobs, selector and CALL button on top of a blue-gray printed back case" width="726" height="762" /></a>
  <figcaption>The whole unit as a 3D model. <a href="/3d/intercom/">Open it in 3D</a> to turn it around, step through how it goes together and swing the cradle open. The model is from before today's changes, so it still shows one strip and the first knob shapes.</figcaption>
</figure>

<div class="note">Last updated 2026-12-11. <strong>Done:</strong> all three acrylic layers cut, backlight working (<a href="/posts/intercom-panel-backlight-and-knobs/">build post</a>), hanger beams and Mega cradle printed, nine plain small knobs printed. <strong>Not done yet:</strong> final knobs, wiring, the back case, edge paint, the sketch, and any test in DCS. Nothing on this page has been tried in the sim. Files will be posted once the parts have been fitted.</div>

## At a glance

| Item | Detail |
|---|---|
| Location | Left console |
| Size | Top and middle layers 144.45 x 93.65 mm, base 146.05 x 95.25 mm. Stack 9 mm (three 3 mm acrylic layers) |
| Design | [The Warthog Project](https://thewarthogproject.com) Intercom drawing, with my changes listed below |
| Backlight | Two 300 mm green COB LED strips back to back in one slot, 12 V. **0.253 A total** |
| Controller | Its own Arduino Mega 2560, hanging from the panel on a hinged printed cradle. No shield, no PCB |
| Connection | USB to the PC. How the 12 V backlight feed gets to it isn't settled yet |
| 3D model | [Interactive model](/3d/intercom/) |
| Status | In progress. Not wired, not tested in DCS |

## Controls

| Control | Part | DCS-BIOS | Notes |
|---|---|---|---|
| INT, FM, VHF, UHF, AIM, IFF, ILS, TCN volume | Push-pull pot (Alpha, six-lug switch on the back) | `INT_INT_VOL`, `INT_FM_VOL`, `INT_VHF_VOL`, `INT_UHF_VOL`, `INT_AIM_VOL`, `INT_IFF_VOL`, `INT_ILS_VOL`, `INT_TCN_VOL` | Pot wiper to an analog pin |
| The same eight, pulled out | The switch on the same pot | `INT_INT_UNMUTE`, `INT_FM_UNMUTE`, `INT_VHF_UNMUTE`, `INT_UHF_UNMUTE`, `INT_AIM_UNMUTE`, `INT_IFF_UNMUTE`, `INT_ILS_UNMUTE`, `INT_TCN_UNMUTE` | Pull travel 3.7 mm |
| HM | Push-pull pot, switch only | `INT_HM` | Only the switch is used |
| VOL | Plain 10K pot | `INT_VOL` | |
| Selector | Lorlin CK1049 rotary, stop washer set to 5 positions | `INT_MODE` | Positions INT, FM, VHF, HF and one unlabeled, 30° apart |
| CALL | MS25089 pushbutton | `INT_CALL` | |

Control names are from the DCS-BIOS A-10C module. Header pins will go here once the panel is wired.

**Pull switch wiring.** On the back of each push-pull pot there are two rows of three switch lugs. In each row the middle lug is the common. The lug at the higher end connects when the knob is pulled out, and the lower one when it is pushed in. I use one row only: middle to ground, higher lug to the digital pin, so with the pin's pull-up on it reads low when the knob is pulled.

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
| Nine small knobs | 11.4 mm at the panel, 13 mm cap, 14 tall, hourglass. AIM has less waist | Friction fit, 6.40 mm bore on the 6.33 mm shaft tip. No set screw | Drawn. A first set of plain cylinders with the same bore is printed and fits |
| Selector | Off-center bar, 13.5 mm wide, 16 tall, tail flush with the disc edge | 5.95 mm bore on the 5.8 mm plastic shaft, M3 x 6 set screw from the nose end. Glued to the legend disc | First print in progress |
| VOL | 17 x 14 mm | Keyed bore, as on my [dimmer knob](/posts/printed-dimmer-knob/) | Drawn |
| Dummy caps x2 | 18 mm flange, 6.6 tall, four wings | Glued to the face beside the selector | Drawn |

The small knobs are printed black with a white index line printed in. With a pot at minimum the line points to 7 o'clock.

## Behind the panel

<figure>
  <img src="/img/intercom-cradle-open.png" alt="3D render of the back of the panel with the printed Mega cradle swung down on its hinge below two hanger beams and four brass standoffs" loading="lazy" width="1500" height="1050" />
  <figcaption>The cradle swung open, from the model.</figcaption>
</figure>

- Everything hangs from the panel. Four stacks of M3 brass standoffs on the base carry two printed hanger beams, and the Mega cradle hangs from the beams.
- The cradle holds a full-size Arduino Mega 2560 tilted 20°, USB end down. It is hinged at the other end and held shut by two latch screws.
- Each control has leads with male Dupont pins that plug into the Mega's own headers. 5 V and ground are chained from control to control on the panel.
- The back case is a cover only, with nothing mounted in it. Not printed yet.

## Taking it apart

To be written once it has been together and apart a few times. What I know so far:

- Undo the two latch screws and swing the cradle down to reach the plugs.
- The selector knob is glued to the legend disc. Loosen its set screw and the two lift off together.
- The small knobs pull straight off.
- The strips come out of the slot from the circles at its ends.

## Known quirks

- **VOL and CALL are the dimmest legends.** They are about 12 mm from the strip with nothing beyond them.
- **INT on the selector disc is a little dim at the last position.**
- **Two strips in one slot are fiddly to seat.** They want to roll over each other. Press them in a little at a time.
- **The small knobs are only a friction fit.** If one works loose, a dab of hot glue is the fix.

## Files

Nothing posted yet. The cut files for the three layers and the disc, and the knob and cradle STLs, will go here once the parts have been fitted on the real panel.

## Build log

- [Intercom panel: an LED strip only lights the side it faces](/posts/intercom-panel-backlight-and-knobs/) (2026-12-11)
- Parts and the 30° selector step: [Ordering ahead](/posts/ordering-ahead-rotary-angles-and-knobs/)
