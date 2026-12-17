---
layout: ../../layouts/Page.astro
title: Fuel System Control panel
eyebrow: Panel reference · Left console
lede: Nine toggles, LINE CHECK, four latching FILL DISABLE buttons, the RCVR LT dimmer and the air refuel lever. Fully drawn, with the lever box printed and assembled. No acrylic is cut yet.
description: Fuel System Control panel for the Millz A-10C sim cockpit. Three acrylic layers, three single-sided backlight strips, flush latching buttons, a perfboard with a 26-pin ribbon to the Mega carrier PCB, and the DCS-BIOS control names.
console: Left console
status: Designed (draft 8). No acrylic cut yet. Lever handle printed.
summary: Nine toggles, five pushbuttons, a dimmer knob and the pivoting RCVR lever. Lit by three green LED strips. Plugs into the Mega carrier PCB with one 26-pin ribbon.
photo: /img/fuel-3d.jpg
---

<figure>
  <a href="/3d/fuel-panel/"><img src="/img/fuel-3d.jpg" alt="3D model of the Fuel System Control panel seen from above: a black panel with white legends, nine toggles with red boots, the gray RCVR LT knob, four sunk FILL DISABLE buttons, and the gray RCVR lever paddle at the right edge. A green perfboard and a yellow ribbon cable hang below it." width="900" height="708" /></a>
  <figcaption>The whole panel as a 3D model. <a href="/3d/fuel-panel/">Open it in 3D</a> to turn it around, step through how it goes together, swing the lever and switch the backlight on.</figcaption>
</figure>

<div class="note">Last updated 2026-12-17. <strong>This panel is a design, not a build yet.</strong> <strong>Done:</strong> all three layers drawn (draft 8), every part on hand and measured, wiring planned, the RCVR lever box printed and assembled. <strong>Not done yet:</strong> a test coupon for the new slots and holes, cutting the acrylic, printing the toggle spacers, boots, button cups and knob, building the perfboard, the sketch. Everything below is as drawn unless it says tested.</div>

The air refuel lever at the edge of this panel is its own printed unit with its own page: [RCVR lever box](/panels/rcvr-lever/). It is printed and assembled. It hangs 36 mm below the base, 10 mm from the edge of the perfboard, and it will be held by its clamp frame plus two M3 x 10 screws through the base, which the drawing now has holes for.

## At a glance

| Item | Detail |
|---|---|
| Location | Left console |
| Size | Base 146.05 x 180.98 mm. Stack 9 mm (three 3 mm acrylic layers) |
| Design | [The Warthog Project](https://thewarthogproject.com) fuel panel drawing, with my changes listed below |
| Backlight | Three green COB LED strips in three slots, 12 V: 400, 575 and 75 mm. About 0.45 A by estimate, not measured |
| Controller | None on the panel. One 26-pin ribbon to socket S1 of a [Mega carrier PCB](/controller-box/mega-carrier/), as in my [panel connector standard](/posts/panel-connector-standard/) |
| Behind the panel | A 50 x 70 mm perfboard with screw terminals, 28 mm behind the base |
| 3D model | [Interactive model](/3d/fuel-panel/) |
| Firmware | DCS-BIOS. Sketch not written yet |
| Status | Designed. No acrylic cut |

## Controls

| Control | Part | Ribbon pin | Mega pin | DCS-BIOS |
|---|---|---|---|---|
| EXT TKS WING | Toggle | 11 | D22 | `FSCP_EXT_TANKS_WING` |
| EXT TKS FUS | Toggle | 12 | D23 | `FSCP_EXT_TANKS_FUS` |
| TK GATE | Toggle | 13 | D24 | `FSCP_TK_GATE` |
| CROSS FEED | Toggle | 14 | D25 | `FSCP_CROSSFEED` |
| BOOST PUMPS WING L | Toggle | 15 | D26 | `FSCP_BOOST_WING_L` |
| BOOST PUMPS WING R | Toggle | 16 | D27 | `FSCP_BOOST_WING_R` |
| BOOST PUMPS MAIN L | Toggle | 17 | D28 | `FSCP_BOOST_MAIN_L` |
| BOOST PUMPS MAIN R | Toggle | 18 | D29 | `FSCP_BOOST_MAIN_R` |
| SIG AMPL | Toggle | 19 | D30 | `FSCP_AMPL` |
| LINE CHECK | MS25089 pushbutton | 20 | D31 | `FSCP_LINE_CHECK` |
| RCVR LT | 10K pot | 22 | A0 | `ALCP_RCVR_LTS` |
| FILL DISABLE WING L and R | Two 10 mm latching buttons on one line | 23 | A1 | `FSCP_FD_WING_L`, `FSCP_FD_WING_R` |
| FILL DISABLE MAIN L and R | Two 10 mm latching buttons on one line | 24 | A2 | `FSCP_FD_MAIN_L`, `FSCP_FD_MAIN_R` |
| RCVR lever | Microswitch in the [lever box](/panels/rcvr-lever/) | 26 | D14 | `FSCP_RCVR_LEVER` |

Control names are from the DCS-BIOS A-10C module. None of this has been tried in DCS yet. The RCVR LT knob is listed there under the Auxiliary Light Control Panel, which is why its name starts with ALCP. The Mega pins are the ones socket S1 uses on my second carrier.

The rest of the ribbon: pins 1 and 2 backlight +, 3 and 4 backlight -, 5, 8 and 21 ground, 7 +5 V for the pot, 25 spare.

## Layers

<figure>
  <img src="/img/fuel-panel-layers-draft8.png" alt="Three laser job previews side by side. Left, the top layer with all the legends and nine toggle slots. Center, the middle layer with nut pockets and three separate strip slots, each ending in small round finger holes. Right, the base with keyed toggle holes and three short feed slots." loading="lazy" width="1600" height="733" />
  <figcaption>Draft 8 as it goes to the laser: top, middle and base. Blue is engraved, red is cut.</figcaption>
</figure>

| Layer | Material | What it does |
|---|---|---|
| Top | White Matte acrylic, painted black, engraved | Legends, lever slots for the toggles |
| Middle | Clear acrylic, back painted | Light guide. Nut pockets and three 1.85 mm strip slots |
| Base | Black acrylic | Carries every control. Keyed toggle holes |

What changed from the first drawing I [posted](/posts/fuel-panel-drawn-and-tested/):

- **Three strips, not one.** A strip only lights the side it faces, which I learned on the [Intercom panel](/posts/intercom-panel-backlight-and-knobs/). See Backlight below.
- **Finger holes.** Every strip slot ends in a 6 mm circle, so a strip can be pushed in and fished out.
- **Feed slots.** Each strip comes up through a 5 mm hole in the base with a 3 mm wide tail running back from the start of the slot, so the strip ramps up into the slot without a sharp bend.
- **Stack screws into standoffs.** The four screws that clamp the layers are M3 x 16 from the front, threading into 12 mm brass standoffs behind the base that only act as nuts. No loose nuts to hold. The base holes are 3.4 mm.
- **Flush FILL DISABLE buttons.** 13 mm holes in the top and middle, 10 mm in the base. See below.
- **Two more holes** in the base for the perfboard standoffs, with 6.5 mm pockets in the middle layer that hide the screw heads.

## Hole sizes

| For | Base | Middle | Top | State |
|---|---|---|---|---|
| Toggle, M12 bushing with keyway | 12.0 with a 2.1 x 1.05 tab | 17.5 nut pocket | 7.62 x 15.24 slot | Tab tested on two coupons |
| LINE CHECK, MS25089 | 16.4 | 19.3 hex pocket | 16.0, inside a 20.4 engraved ring | Same button as CALL on the [Intercom](/panels/intercom/), which fit |
| RCVR LT pot | 7.0 | 12.0 nut pocket | 7.0 | Not cut |
| FILL DISABLE button in its cup | 10.0 | 13.0 | 13.0 | Not cut. On the next coupon |
| Stack screws | 3.4 | | | Not cut |

## FILL DISABLE buttons

The four FILL DISABLE buttons latch: one press and they stay in, the next press and they come back out. I'm using small 10 mm latching buttons. Measured on one of mine:

| Measurement | mm |
|---|---|
| Thread | 9.8 diameter, 7.2 long |
| Bezel | 10.89 diameter, 2 high |
| Cap | 6 diameter. 3.5 above the bezel when out, 2.5 when latched |
| Nut | 12 across flats, 2.3 thick |
| Body | 7.75 diameter, 24 long from the back of the bezel |

The cap only drops 1 mm when it latches, which is hard to see with the button sitting on top of the panel. So the buttons are sunk into the panel: the cap is flush with the legend face when latched and 1 mm proud when off.

Each button sits in a small printed cup, 12.8 mm outside and 5.8 tall, that drops through the top and middle layers onto the base. The button goes through the cup and the base, and its own nut goes on behind the base. There are only about 0.4 mm of thread to spare for that nut, so this is the first thing to prove on a coupon.

## Backlight

<figure>
  <img src="/img/fuel-d8-backlight-model.jpg" alt="The panel model straight from above in the dark, with the top layer removed and the legends glowing green. Three bright green strip lines run across the panel: one across the top and down the left side, one winding between the lower toggle rows, and a short vertical one beside CLOSE, RCVR and OPEN." loading="lazy" width="852" height="1013" />
  <figcaption>The three strip routes, from the model. The legend brightness here is a rough estimate from distance, not a measurement.</figcaption>
</figure>

A COB strip standing on edge in a slot lights the acrylic on the side its LEDs face and very little behind it. A single strip folded back and forth, as I first drew it, flips its lit face on every run, so half the toggle rows would sit between two dark backs.

The new route is a comb. A spine runs down the left side, and a finger runs out to the right between each pair of toggle rows and doubles back on itself, so one lane lights the row above and the other lights the row below.

| Strip | Length | Lights |
|---|---|---|
| A | 400 mm, 16 segments | Above and below the top row, FUEL and RCVR LT |
| B | 575 mm, 23 segments | The lower three rows and the bottom edge |
| C | 75 mm, 3 segments | CLOSE, RCVR and OPEN beside the lever |

- All three are single strips, one per slot. No back-to-back pairs, which were fiddly on the Intercom.
- Slot width 1.85 mm. The two hairpins have a radius of about 3.3 mm, which I haven't tried on a real strip yet.
- Strip B is fed through the perfboard on its own pair of screw terminals. A and C share another pair.
- What I measured before on one 700 mm strip fed from one end: 0.29 A at 12 V, and 11.86 V at the far end.

## Behind the panel

<figure>
  <img src="/img/fuel-behind-v37.jpg" alt="The panel model from below: pink toggle bodies in rows, a green perfboard with blue screw terminal blocks standing off the back of the panel, a yellow ribbon cable leaving it, and the blue RCVR lever box with its green door along one edge" loading="lazy" width="611" height="434" />
  <figcaption>From below, in the model: toggles, the perfboard with its ribbon, and the lever box along the edge.</figcaption>
</figure>

- There is no Arduino on this panel. A ribbon to the carrier PCB is my standard for panels like this one. The [Intercom](/panels/intercom/) has its own Mega only because it has ten pots.
- A 50 x 70 mm perfboard (18 x 24 holes) sits 28 mm behind the base on two brass standoff stacks, 20 + 8 mm. It clears the FILL DISABLE buttons, which end 19.5 mm behind the base.
- The standoffs go through two of the perfboard's own holes, 22 holes apart, drilled out to 3.2 mm.
- A keyed 2 x 13 header in the middle takes the ribbon. Nothing taller than a resistor sits past either end of the header, so there is room to rock the plug out one end first.
- Every switch lead lands on a screw terminal along one of the two long edges. Nothing is soldered between the controls and the perfboard, so any control can come out.
- The ribbon plug ends about 45 to 50 mm behind the base. With the ribbon's bend the panel needs roughly 60 mm of depth.

<figure>
  <img src="/img/fuel-terminal-blocks.jpg" alt="Loose blue two-way and three-way screw terminal blocks and green pluggable two-way header and plug pairs on a wooden bench" loading="lazy" width="1400" height="1364" />
  <figcaption>The terminals for the perfboard. Blue screw blocks for the switch leads, and the green pluggable pairs I first planned for the lever box lead and one strip. The plan now uses blue blocks only. With the deeper lever box a plug would touch its switch, and I want nothing hanging lower than the lever box on that side. Both kinds fit every second perfboard hole.</figcaption>
</figure>

## Wiring plan

<figure>
  <a href="/files/fuel/fuel-perfboard-plan-v4.pdf"><img src="/img/fuel-perfboard-plan-v4.png" alt="Drawing of the perfboard from both sides. Component side: a 26-pin header in the middle, blue terminal blocks down both long edges, and six resistors, each terminal labeled with its control and ribbon pin. Solder side: the wire runs from each header pin to its terminal." loading="lazy" width="1600" height="1035" /></a>
  <figcaption>The perfboard plan: parts side, solder side and the soldering order. <a href="/files/fuel/fuel-perfboard-plan-v4.pdf">PDF, two pages</a>. A plan only. Not built.</figcaption>
</figure>

<figure>
  <a href="/files/fuel/fuel-perfboard-plan-v4.pdf"><img src="/img/fuel-harness-plan-v4.png" alt="Back view of the panel with the two ground chains drawn in green, and a table listing each terminal, its ribbon pin, Mega pin, control and wire length" loading="lazy" width="1600" height="1035" /></a>
  <figcaption>Page two: the ground chains on the back of the panel and the cut length for every lead.</figcaption>
</figure>

**Two buttons on one line.** The panel has 15 switches and a pot, and a carrier socket has 15 lines. Each pair of FILL DISABLE buttons shares one analog line through three resistors: a 10 k pull-up to +5 V, 47 k to ground through the left button and 15 k to ground through the right one. The Mega reads which of the two are pressed from the voltage.

| Pressed | Reading, 0 to 1023 |
|---|---|
| Neither | 1023 |
| Left only | 844 |
| Right only | 614 |
| Both | 544 |

Those are calculated values. The sketch will split them at 933, 729 and 579. That brings the panel to 14 of the 15 lines, with one spare.

**Grounds.** Two chains: one wire looped under a screw on each of the nine toggles and on to LINE CHECK, and a second across the four FILL DISABLE buttons and the pot.

## Printed parts

| Part | How many | State |
|---|---|---|
| Toggle spacer, 5.6 mm | 9 | One test print fit. The set is not printed |
| Red toggle boot | 9 | One test print fit. The set is not printed |
| FILL DISABLE cup | 4 | Drawn |
| RCVR LT knob | 1 | Drawn |
| [RCVR lever box](/panels/rcvr-lever/) | 6 parts | Printed and assembled |

<figure>
  <img src="/img/fuel-rcvr-lt-knob-v1.png" alt="Four views of a gray knob model: a round skirt, a tapered hub, a flared wing at the back and a sloping pointer wing with a white arrow, plus the underside with a keyed bore" loading="lazy" width="1600" height="448" />
  <figcaption>The RCVR LT knob, first version, drawn from the sim. One piece, with the arrow as a groove to fill with white paint.</figcaption>
</figure>

The knob is 26 mm across the skirt and 15 tall, with the same keyed bore I use on my other [dimmer knobs](/posts/printed-dimmer-knob/). The angle of the key is a guess until it's on the pot.

## Still to check before cutting

- The coupon: hairpin slots at three spacings, the button and cup holes.
- The opening in my console deck, measured on the console. One strip feed sits close to its edge.
- Which way pin 1 faces on my box headers, against the triangle and the ribbon's stripe.

## Files

- [fuel-perfboard-plan-v4.pdf](/files/fuel/fuel-perfboard-plan-v4.pdf): the perfboard layout, harness and pin plan.
- The cut files, the printed parts and the sketch will go here once the panel has gone together.

## Build log

- [Fuel panel: three strips, a perfboard and a lever that pivots](/posts/fuel-panel-strips-perfboard-and-pivot-lever/) (2026-12-15)
- [Fuel panel: drawn in three layers, with the risky parts tried on scrap first](/posts/fuel-panel-drawn-and-tested/) (2026-12-06)
- Toggles and parts: [Ordering ahead](/posts/ordering-ahead-rotary-angles-and-knobs/)
