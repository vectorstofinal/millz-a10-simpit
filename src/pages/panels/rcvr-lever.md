---
layout: ../../layouts/Page.astro
title: RCVR lever box
eyebrow: Panel reference · Left console · Fuel panel
lede: The air refuel lever at the edge of the Fuel System Control panel, as a printed unit that clamps into the panel's notch. It pivots, snaps to CLOSE and OPEN on magnets and presses one microswitch. The handle is printed. The box is on its second design and not printed yet.
description: Printed air refuel (RCVR) lever for the Fuel System Control panel of the Millz A-10C sim cockpit. A pivoting lever with magnet detents and a microswitch, in a housing that clamps into the panel notch without any holes in the acrylic.
console: Left console
status: Handle printed. Box redrawn (v3.6), not printed yet.
summary: The pivoting air refuel lever for the Fuel panel. Six printed parts, one screw as the axle, four magnets and a microswitch. Clamps into the panel notch.
photo: /img/rcvr-lever-3d.jpg
---

<figure>
  <a href="/3d/rcvr-lever/"><img src="/img/rcvr-lever-3d.jpg" alt="3D model of the lever box clamped to the edge of the panel: a blue housing with a green side door hanging under the black acrylic, an orange clamp frame on top, and a dark lever leaning forward with a rounded gray paddle on its end" width="1200" height="797" /></a>
  <figcaption>The lever box as a 3D model. <a href="/3d/rcvr-lever/">Open it in 3D</a> to step through the assembly, swing the lever and cut the box open.</figcaption>
</figure>

<div class="note">Last updated 2026-12-15. <strong>Done:</strong> the handle (lever and paddle) printed and the paddle fits its tenon. <strong>Not done yet:</strong> printing the new housing, side door and cover, then the fit of the door, the magnets, the switch and the clamp in a real panel. The first box I printed could not be assembled. Why is below.</div>

This is part of the [Fuel System Control panel](/panels/fuel/). It is built and wired as its own unit so it comes in and out with the panel and stays lined up with its slot.

## At a glance

| Item | Detail |
|---|---|
| What it does | Opens and closes the air refuel slipway door. Two positions: CLOSE forward, OPEN aft |
| Where | In the notch on the seat-side edge of the [Fuel panel](/panels/fuel/) |
| Movement | Pivots on one screw, 27° each way. About 33 mm at the paddle |
| Feel | A magnet pair at each end stop |
| Switch | One lever microswitch, pressed at OPEN. The same switch as on my [emergency brake handle](/panels/seat-emer-brake/) |
| Mounting | Clamps onto the acrylic. No holes in the panel |
| Printed parts | Six, in PETG: housing, side door, cover, clamp frame, lever, paddle |
| Hardware | 1 x M3 x 16, 4 x M3 x 6, 2 x M3 x 10, four 6 x 3 mm magnets, CA glue |
| Size | Housing 16.8 x 75.9 x 16 mm. 25.6 mm deep under the base with the switch |
| Connection | Two wires to a pluggable pair on the Fuel panel's perfboard: ribbon pin 26 and ground |
| DCS-BIOS | `FSCP_RCVR_LEVER` |
| 3D model | [Interactive model](/3d/rcvr-lever/) |

## How it works

<figure>
  <img src="/img/rcvr-lever-close.jpg" alt="The lever box cut open and seen from the panel edge with the lever at CLOSE: the paddle leans forward, the lever passes through an axle screw just under the acrylic, two silver magnets sit either side of the hub, and the lower end of the lever points away from a red microswitch under the box" loading="lazy" width="1300" height="863" />
  <figcaption>Cut open, at CLOSE. The axle is the round screw end in the middle.</figcaption>
</figure>

<figure>
  <img src="/img/rcvr-lever-open.jpg" alt="The same cut-open view with the lever at OPEN: the paddle leans aft and the lower end of the lever has swung over the red microswitch" loading="lazy" width="1300" height="928" />
  <figcaption>At OPEN. The fin at the bottom of the lever has swung onto the microswitch.</figcaption>
</figure>

- **The axle** is an M3 x 16 screw across the housing, 6.5 mm under the base. It cuts its own thread in the plastic wall.
- **Below the axle** the lever has a short tail that swings between two sloped stop walls. A 6 x 3 mm magnet in each side of the tail meets one in each stop wall, which gives the snap at both ends.
- **A fin** reaches down through a slot in the cover and presses the microswitch at OPEN.
- **Above the panel** the stem bends about 25° outboard, away from the seat, for 5 mm and then goes vertical again. That is how the real one looks in the sim, and it puts the stem under the middle of the paddle.

## Why it pivots

My first two versions were sliders: a carriage running fore and aft in a channel. Before printing I worked out what my thumb does to it. The paddle sits high above the carriage, so pushing on it tips the carriage and jams it in its channel. On the first version that would happen at quite ordinary friction for PETG on PETG. A longer carriage helped, and I looked at miniature linear rails.

Then I looked properly at the lever in the sim in both positions. It doesn't slide at all. It swings about a point under the panel. A lever on an axle can't jam, so both sliders went in the bin before anything was printed.

## The paddle

<figure>
  <img src="/img/rcvr-lever-paddle.png" alt="Eight gray renders of the paddle from different sides: from above it is a rounded shield with two points and a curved dip between them at the nose end, from the side a teardrop that is thick at the nose and thin at the tail, with a shallow dish in the top" loading="lazy" width="1540" height="770" />
  <figcaption>The paddle as printed next: 24 x 37 mm, 14 mm thick at the nose end and 5 at the tail.</figcaption>
</figure>

The shape came from sim screenshots, changed a step at a time:

| Version | Change |
|---|---|
| 3 | First pivoting lever. A flat shield with a thumb trough |
| 3.1 | Every edge rounded, no creases. Nose end 40 % fatter. The outboard bend in the stem |
| 3.2 | Holds its width for most of its length and then rounds in. Nose end fatter again and fully round, a teardrop from the side |
| 3.3 | The two points at the nose sharper, and the curve between them deeper |
| 3.4 | Two bulges in the sides smoothed out. First print |
| 3.5 | A shallow thumb dish in the top, 1.3 mm deep, after holding the print |
| 3.6 | Paddle unchanged. Housing redesigned so it can be assembled |

The paddle glues onto a 16 x 4 x 3.6 mm tenon on top of the lever. The socket is 0.3 mm longer and 0.2 mm wider and deeper than the tenon, and on the print that was a good fit.

## The box I couldn't assemble

I printed the first housing, cover and clamp frame while the handle was still being tuned. Three things were wrong with that box, and only one was caught before printing.

- **Print orientation.** As first laid out, the housing would have finished with a 2 mm wall bridging 24 mm of open air. Turned over, with the big cover face on the bed, it prints without supports. That one I caught by checking it layer by layer first.
- **The lever could not get in.** The hub and tail are 10.4 mm wide and the slot is 4.5, so the lever can't go in from the top. With its bent stem it can't come up from below either. I had checked that the finished parts don't overlap at any lever angle. I had never checked that each part can reach its place.
- **Two cover screw holes broke out of the edge.** They were drawn with 0.3 mm of wall.

The fix for the second one is a side door. The outer wall over the lever is now a separate small part. The lever goes in sideways, and the door then slides up on two dovetail ribs. The cover traps the door from below and the clamp frame from above, so it needs no screws of its own. The cover holes moved in to leave 1.9 mm.

Before making new print files I moved each part along its way in, in the model, and checked that it touches nothing: lever in, door up, cover on. That check is now part of every printed assembly I draw.

## Assembly

<figure>
  <img src="/img/rcvr-lever-assembly.png" alt="Four renders in a row: the lever sliding sideways into the blue housing, the lever seated with the axle screw in, the green door sliding up on its dovetails, and the cover with the red switch closing the bottom" loading="lazy" width="1600" height="466" />
  <figcaption>The order it goes together. The <a href="/3d/rcvr-lever/">3D model</a> has each step.</figcaption>
</figure>

On the bench, before it goes near the panel:

1. **Magnets.** Two in the lever tail, one each side, and two in the housing stop walls, reached through the side opening. Each pair has to attract, so check before gluing. A drop of CA in each. The bores are 6.3 mm.
2. **Lever.** Slide it in sideways through the open side, stem in the slot. The paddle can already be on.
3. **Axle.** The M3 x 16 goes in from the closed face, through the wall and the hub. Stop when the head touches. The lever must still swing freely.
4. **Door.** Slide it up from the bottom until it stops. The tip of the axle goes into its hole.
5. **Switch and cover.** Press the switch onto the two pegs on the cover. Stand the lever upright, pass the cover over the fin, and fasten it with four M3 x 6. With the lever at either stop the cover catches the fin.
6. **Into the panel.** The housing goes under the base from the panel edge with its end blocks in the ends of the notch. The clamp frame lies on the ledge of the base, and two M3 x 10 go down through the frame into the end blocks.

## Mounting

<figure>
  <img src="/img/rcvr-lever-in-panel.jpg" alt="The lever box under the edge of the acrylic with the orange clamp frame and its two screws lifted above the panel" loading="lazy" width="921" height="713" />
  <figcaption>The clamp frame and its two screws, lifted clear.</figcaption>
</figure>

- The Warthog Project drawing has a notch in the edge of the base for this lever, and the top and middle layers stop short of that edge, leaving a ledge.
- Two blocks on top of the housing fill the ends of the notch. That is what lines the box up.
- The clamp frame on the ledge and the housing underneath pinch the acrylic between them. Along the panel edge the box is only held by that friction.
- The lever comes out with the panel. Only its two-wire plug has to be pulled.

## Printing

| Part | On the bed | Supports |
|---|---|---|
| Housing | Cover face down | None. One 6 x 14 mm bridge inside |
| Side door | Outer flat face down, ribs up | None |
| Cover | Pegs up | None |
| Clamp frame | Flat | None |
| Lever | On its side | From the build plate only, under the bend |
| Paddle | Underside down | From the build plate only. 0.12 to 0.16 mm layers, or the shallow top shows contour lines |

All in PETG. The switch pegs are 2.35 mm, tapering to 2.5 at the root, 9.5 mm apart.

## Not proven yet

- The dovetail fit of the door, drawn with 0.15 mm a side.
- How strong the magnet snap is. By my estimate it is light.
- Which way round the switch sits on its pegs for the fin to press it.
- The clamp in a real panel. No Fuel panel acrylic is cut yet.

## Files

The print files will go here once the box has been printed and has gone together.

## Build log

- [Fuel panel: three strips, a perfboard and a lever that pivots](/posts/fuel-panel-strips-perfboard-and-pivot-lever/) (2026-12-15)
- The switch and magnets come from the [emergency brake bench rig](/posts/emer-brake-slider-bench-rig/)
