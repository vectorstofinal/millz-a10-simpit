---
title: "Fuel panel: three strips, a perfboard and a lever that pivots"
date: 2026-12-15
summary: "The Fuel panel got redrawn before any acrylic was cut. The Intercom taught me that an LED strip only lights one side, so the single winding strip became three. The panel now plugs into the carrier PCB through a small perfboard with screw terminals. And the air refuel lever, which I had drawn as a slider, turns out to pivot. Its first printed box couldn't be put together."
tags: [panels, acrylic, backlighting, 3d-printing, wiring, electronics, console]
files: [fuel-perfboard-plan-pdf]
hero: /img/fuel-3d.jpg
heroAlt: "3D model of the Fuel System Control panel with its toggles, buttons, knob and the gray RCVR lever paddle at the edge"
---

<div class="bottom-line">Nothing on the Fuel panel is cut yet, and that turned out to be a good thing, because almost every part of the design changed this week. The backlight is now three single strips routed so that every row of legends has a lit strip face beside it. The four latching buttons sit sunk into the panel so "on" is flush. Behind the panel there is a perfboard with screw terminals and one ribbon to the carrier PCB. The air refuel lever is a separate printed box, it pivots like the real one, and its handle is printed. The box itself I got wrong the first time: the lever could not be put into it.</div>

<figure>
  <a href="/3d/fuel-panel/"><img src="/img/fuel-3d.jpg" alt="3D model of the Fuel System Control panel seen from above: a black panel with white legends, nine toggles with red boots, the gray RCVR LT knob, four sunk FILL DISABLE buttons, and the gray RCVR lever paddle at the right edge. A green perfboard and a yellow ribbon cable hang below it." width="900" height="708" /></a>
  <figcaption>The whole design as a model. <a href="/3d/fuel-panel/">Open it in 3D</a> to turn it, pull it apart and swing the lever.</figcaption>
</figure>

The [first Fuel panel post](/posts/fuel-panel-drawn-and-tested/) ended with the base and middle layers ready to cut. I never cut them. Since then I built the [Intercom panel](/panels/intercom/), and what I learned there sent this one back to the drawing.

The reference pages have the details: [Fuel System Control panel](/panels/fuel/) and [RCVR lever box](/panels/rcvr-lever/).

## One strip became three

The old drawing had a single 700 mm LED strip winding back and forth across the panel in five runs. I had even tested that length on the bench for voltage drop, and it was fine.

What I hadn't thought about is which way the strip faces. On the Intercom I found that a COB strip standing on edge in its slot lights the acrylic on the side the LEDs face and does very little behind it. A strip that folds back on itself flips its lit face on every run. On the old Fuel route that left two of the four bands of legends sitting between two dark backs.

<figure>
  <img src="/img/fuel-d8-backlight-model.jpg" alt="The panel model straight from above in the dark, with the top layer removed and the legends glowing green. Three bright green strip lines run across the panel: one across the top and down the left side, one winding between the lower toggle rows, and a short vertical one beside CLOSE, RCVR and OPEN." loading="lazy" width="852" height="1013" />
  <figcaption>The new routes, in the model. The glow on the legends is an estimate from distance, nothing more.</figcaption>
</figure>

The new route works like a comb. A spine runs down the left side. Between each pair of toggle rows a finger runs out to the right and doubles straight back, so the outgoing lane lights the row above it and the returning lane lights the row below.

- **Three strips, each alone in its slot:** 400, 575 and 75 mm. The short one is just for CLOSE, RCVR and OPEN beside the lever.
- **No back-to-back pairs.** That is how I rescued the Intercom, and seating two strips in one slot was fiddly enough that I don't want to plan for it.
- **A 6 mm finger hole at each end of every slot**, to get a strip in and out.
- **The feed is a slot, not a hole.** Each strip comes up through the base on a short ramp that runs back from the start of its slot.

The two hairpin turns have a radius of about 3.3 mm. Whether a strip takes that bend is the first thing on the next test coupon.

## Buttons that are flush when on

The four FILL DISABLE buttons arrived, and I measured one. The cap drops 1 mm when it latches. I had expected about 2. With the button sitting on top of the panel, 1 mm is hard to see.

Flush against proud is easy to see. So the buttons are now sunk into the panel: each sits in a small printed cup that drops through 13 mm holes in the top and middle layers, and the cap ends up level with the legend face when latched and 1 mm above it when off. The button's own nut goes on behind the base, with only about 0.4 mm of thread to spare, so that also goes on the coupon before the real cut.

## No nuts behind the stack screws

On the Intercom, fitting the tiny M3 nuts behind the stack screws was very fiddly. Here the four screws that clamp the layers are M3 x 16 from the front, and each threads into a short brass standoff behind the base. A hex standoff is something I can actually hold.

## A perfboard and one ribbon

I briefly drew this panel with its own Arduino Mega hanging off the back, copying the Intercom. That was the wrong turn. The Intercom has its own Mega because it has ten pots. This panel is mostly switches, which is exactly what my [carrier PCB](/controller-box/mega-carrier/) and its 26-pin ribbon are for.

<figure>
  <img src="/img/fuel-d8-behind.jpg" alt="The panel model from below: pink toggle bodies in rows, a green perfboard with blue screw terminal blocks standing off the back of the panel, a yellow ribbon cable leaving it, and the blue RCVR lever box along one edge" loading="lazy" width="910" height="654" />
  <figcaption>Behind the panel, in the model. The ribbon is the only cable.</figcaption>
</figure>

For a first try I'm not milling a PCB for it. A 50 x 70 mm perfboard sits on two standoffs 28 mm behind the base and carries:

- a keyed 26-pin header for the ribbon,
- screw terminal blocks down both long edges, one position per switch lead,
- two pluggable pairs, for the lever box and one strip,
- six resistors.

<figure>
  <img src="/img/fuel-terminal-blocks.jpg" alt="Loose blue two-way and three-way screw terminal blocks and green pluggable two-way header and plug pairs on a wooden bench" loading="lazy" width="1400" height="1364" />
  <figcaption>What I had on hand. Both kinds fit every second hole of the perfboard.</figcaption>
</figure>

The resistors are there because the panel has one input too many: 15 switches and a pot, for a socket with 15 lines. Each pair of FILL DISABLE buttons shares one analog line. A 10 k resistor pulls the line up, the left button pulls it down through 47 k and the right one through 15 k, and the four combinations give four well separated readings. That leaves one line spare.

<figure>
  <a href="/files/fuel/fuel-perfboard-plan-v2.pdf"><img src="/img/fuel-perfboard-plan.png" alt="Drawing of the perfboard from both sides. Component side: a 26-pin header in the middle, blue terminal blocks down both long edges, green plug pairs at two corners and six resistors, each terminal labeled with its control and ribbon pin. Solder side: the wire runs from each header pin to its terminal." loading="lazy" width="1600" height="1035" /></a>
  <figcaption>The plan I'll solder from. <a href="/files/fuel/fuel-perfboard-plan-v2.pdf">PDF</a>. Not built yet.</figcaption>
</figure>

One detail that went in while it was still a drawing: room around the ribbon plug. A ribbon plug tends to come out one end first, so nothing tall sits past either end of the header.

## The lever doesn't slide

The air refuel lever sits in a notch at the edge of the panel. I had it drawn as a slider: a printed carriage in a channel, magnets at each end, a microswitch at OPEN.

Before printing it I thought about my thumb. The paddle sits well above the carriage, so a push on the paddle tips the carriage in its channel, and a short carriage that tips will jam. I drew a longer one. I looked at miniature linear rails.

Then I looked at the lever in the sim again, in both positions, from the side. It doesn't slide. It swings about a point below the panel.

<figure>
  <img src="/img/rcvr-lever-close.jpg" alt="The lever box cut open and seen from the panel edge with the lever at CLOSE: the paddle leans forward, the lever passes through an axle screw just under the acrylic, two silver magnets sit either side of the hub, and the lower end of the lever points away from a red microswitch under the box" loading="lazy" width="1300" height="863" />
  <figcaption>The pivoting lever, cut open, at CLOSE.</figcaption>
</figure>

A lever on an axle can't jam, and it is simpler. One M3 screw is the axle. Below it, a short tail swings between two stop walls with a magnet pair at each, and a fin at the bottom presses the switch at OPEN. It swings 27° each way, about 33 mm at the paddle.

The box hangs under the panel edge and clamps onto the acrylic, with no holes in the panel, so the lever comes out with the panel.

## Shaping the paddle

The paddle took six passes. I'd look at the model next to the sim from one angle, note what was off, and change one or two things at a time: round every edge, fatten the nose end, hold the width longer before it rounds in at the tail, sharpen the two points at the nose.

<figure>
  <img src="/img/rcvr-lever-paddle.png" alt="Eight gray renders of the paddle from different sides: from above it is a rounded shield with two points and a curved dip between them at the nose end, from the side a teardrop that is thick at the nose and thin at the tail, with a shallow dish in the top" loading="lazy" width="1540" height="770" />
  <figcaption>The paddle after the last change.</figcaption>
</figure>

At some point the screen stops helping, so I printed it. With it in my hand, the one thing it wanted was a shallow dish where my thumb rests. That is the only change that came from the print and not from a picture.

## A box the lever couldn't get into

While the handle was printing I printed the box on the other printer. Then I went to put the two together and worked out the order of assembly, which I should have done first.

The lever's hub and tail are 10.4 mm wide. The slot in the top of the housing is 4.5. With the bend in its stem, the lever can't come up from underneath either. There was no way in.

I had checked the model carefully for parts overlapping, at five lever angles. Every one of those checks passed, because they all start with the lever already inside. What I had never asked is how it gets there.

<figure>
  <img src="/img/rcvr-lever-assembly.png" alt="Four renders in a row: the lever sliding sideways into the blue housing, the lever seated with the axle screw in, the green door sliding up on its dovetails, and the cover with the red switch closing the bottom" loading="lazy" width="1600" height="466" />
  <figcaption>The new order: lever in sideways, axle, door, cover.</figcaption>
</figure>

The fix is a side door. The outer wall over the lever is now a separate small part. The lever goes in sideways, and the door slides up behind it on two dovetail ribs and is trapped by the cover below and the clamp frame above. No extra screws.

Two smaller things from the same print:

- **Two screw holes in the cover broke through its edge.** They had 0.3 mm of wall. They now have 1.9.
- **The housing's print orientation** I did catch in time. The way I first laid it out, the last few layers would have had to bridge 24 mm of nothing. Turned over, it needs no supports.

The rule I'm taking from this: for anything made of several printed parts, move each part along its way in, in the model, before printing any of them.

## Where it stands

- Acrylic: drawn, nothing cut. A coupon for the hairpin slots and the button holes comes first.
- Lever handle: printed. The paddle with the thumb dish is the next print.
- Lever box: housing, door and cover to print again.
- Toggle spacers, boots, button cups, RCVR LT knob: to print.
- Perfboard: planned, not built.
- Sketch: not written.

**Update, 2026-12-17:** the lever box is printed and assembled. The side-door box went together, but glue from the magnets got into the dovetails and the snap was weak, so the printed one has eight magnets pressed in without glue. It is 36 mm deep under the base now, which I checked against the console, and it fits. The snap is not great but good enough. The [lever box page](/panels/rcvr-lever/) has photos. Its lead also moved from a pluggable pair to a screw block on the perfboard, and the linked plan is the newer one.

Both pages have the numbers, and both have a model to take apart: the [Fuel panel](/3d/fuel-panel/) and the [lever box](/3d/rcvr-lever/).
