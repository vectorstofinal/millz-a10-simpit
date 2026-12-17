---
layout: ../../layouts/Page.astro
title: RCVR lever box
eyebrow: Panel reference · Left console · Fuel panel
lede: The air refuel lever at the edge of the Fuel System Control panel, as a printed unit that clamps into the panel's notch. It pivots, snaps to CLOSE and OPEN on magnets and presses one microswitch. The third box design is printed and assembled, with eight magnets and no glue.
description: Printed air refuel (RCVR) lever for the Fuel System Control panel of the Millz A-10C sim cockpit. A pivoting lever with glue-free magnet detents and a microswitch, in a printed housing that clamps into the panel notch.
console: Left console
status: Printed and assembled (v3.7). Not on a panel yet.
summary: The pivoting air refuel lever for the Fuel panel. Six printed parts, one screw as the axle, eight magnets and a microswitch. Clamps into the panel notch.
photo: /img/rcvr-lever-built-side.jpg
---

<figure>
  <img src="/img/rcvr-lever-built-side.jpg" alt="The printed lever box lying on a wooden bench with its side door up: a black box with a textured door panel in the middle and a small hole where the axle tip sits, a gray paddle on a black lever leaning out of one end, four black screws in the cover, and a small microswitch with its metal arm on the cover" width="1140" height="920" />
  <figcaption>The printed box, door side up. The textured panel in the middle is the side door, and the microswitch sits on the cover at the bottom right.</figcaption>
</figure>

<div class="note">Last updated 2026-12-17. <strong>Done:</strong> all the parts of version 3.7 printed and assembled: housing, side door, cover, lever and paddle. The magnets press in without glue and the door slides on. The 36 mm depth is checked against my console and fits. <strong>Not done yet:</strong> the wires on the switch, the switch tried in DCS, and the box clamped and screwed to a real panel. No Fuel panel acrylic is cut yet.</div>

This is part of the [Fuel System Control panel](/panels/fuel/). It is built and wired as its own unit so it comes in and out with the panel and stays lined up with its slot.

## At a glance

| Item | Detail |
|---|---|
| What it does | Opens and closes the air refuel slipway door. Two positions: CLOSE forward, OPEN aft |
| Where | In the notch on the seat-side edge of the [Fuel panel](/panels/fuel/) |
| Movement | Pivots on one screw, 27° each way. About 33 mm at the paddle |
| Feel | Magnets at each end stop: two stacks in the lever tail, two singles behind each stop face. Not a strong snap, but good enough |
| Switch | One lever microswitch, pressed at OPEN. The same switch as on my [emergency brake handle](/panels/seat-emer-brake/) |
| Mounting | Clamps onto the acrylic, plus two screws through the base into the housing |
| Printed parts | Six, in PETG: housing, side door, cover, clamp frame, lever, paddle |
| Hardware | 1 x M3 x 16, 4 x M3 x 6, 4 x M3 x 10, eight 6 x 3 mm magnets. No glue in the box |
| Size | Housing 16.8 x 75.9 mm, 26.5 deep under the base. 36.1 mm deep with the cover, switch and fin |
| Connection | Two wires to a screw block on the Fuel panel's perfboard: ribbon pin 26 and ground |
| DCS-BIOS | `FSCP_RCVR_LEVER` |
| 3D model | [Interactive model](/3d/rcvr-lever/) |

## How it works

<figure>
  <a href="/3d/rcvr-lever/"><img src="/img/rcvr-lever-v37-close.jpg" alt="The lever box model cut open and seen from the panel edge with the lever at CLOSE: the paddle leans forward, the lever passes through an axle screw just under the acrylic, the long tail below it has two square magnet stacks and rests against one sloped stop wall with two magnets behind it, two more magnets sit behind the other stop wall, and a red microswitch hangs under the cover" loading="lazy" width="772" height="575" /></a>
  <figcaption>Cut open in the model, at CLOSE. The tail's two magnet stacks sit against the magnets behind the forward stop. <a href="/3d/rcvr-lever/">Open it in 3D</a> to swing it.</figcaption>
</figure>

<figure>
  <img src="/img/rcvr-lever-v37-open.jpg" alt="The same cut-open view with the lever at OPEN: the paddle leans aft, the tail rests against the other stop wall, and the fin at the bottom of the lever has swung over the red microswitch" loading="lazy" width="772" height="592" />
  <figcaption>At OPEN. The fin at the bottom of the lever has swung onto the microswitch.</figcaption>
</figure>

- **The axle** is an M3 x 16 screw across the housing, 6.5 mm under the base. It cuts its own thread in the plastic wall.
- **Below the axle** the lever has a tail 19.7 mm long that swings between two sloped stop walls. Two square slots go through the tail, and each holds a stack of two 6 x 3 mm magnets. The same stack works against both stops. Behind each stop face sit two more magnets, one for each stack. That gives the snap at both ends.
- **Nothing is glued.** Every magnet slot opens toward the side door, has small crush ribs for a light press fit, and is closed by the door.
- **A fin** below the tail reaches down through a slot in the cover and presses the microswitch at OPEN.
- **Above the panel** the stem bends about 25° outboard, away from the seat, for 5 mm and then goes vertical again. That is how the real one looks in the sim, and it puts the stem under the middle of the paddle.

## Why it pivots

My first two versions were sliders: a carriage running fore and aft in a channel. Before printing I worked out what my thumb does to it. The paddle sits high above the carriage, so pushing on it tips the carriage and jams it in its channel. On the first version that would happen at quite ordinary friction for PETG on PETG. A longer carriage helped, and I looked at miniature linear rails.

Then I looked properly at the lever in the sim in both positions. It doesn't slide at all. It swings about a point under the panel. A lever on an axle can't jam, so both sliders went in the bin before anything was printed.

## The paddle

<figure>
  <img src="/img/rcvr-lever-built-top.jpg" alt="The printed lever box standing on its end on the bench, seen from above: the gray paddle with a shallow dip in its top and two points at the nose, on a black stem that comes out of a long slot in the black housing" loading="lazy" width="700" height="1070" />
  <figcaption>The printed paddle on its stem, with the thumb dish in the top.</figcaption>
</figure>

<figure>
  <img src="/img/rcvr-lever-paddle.png" alt="Eight gray renders of the paddle from different sides: from above it is a rounded shield with two points and a curved dip between them at the nose end, from the side a teardrop that is thick at the nose and thin at the tail, with a shallow dish in the top" loading="lazy" width="1540" height="770" />
  <figcaption>The paddle: 24 x 37 mm, 14 mm thick at the nose end and 5 at the tail.</figcaption>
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
| 3.6 | Paddle unchanged. Housing redesigned with a side door so it can be assembled |
| 3.7 | Paddle unchanged. Eight magnets in glue-free slots, longer tail, deeper box |

The paddle glues onto a 16 x 4 x 3.6 mm tenon on top of the lever. The socket is 0.3 mm longer and 0.2 mm wider and deeper than the tenon, and on the print that was a good fit.

## The box I couldn't assemble

I printed the first housing, cover and clamp frame while the handle was still being tuned. Three things were wrong with that box, and only one was caught before printing.

- **Print orientation.** As first laid out, the housing would have finished with a 2 mm wall bridging 24 mm of open air. Turned over, with the big cover face on the bed, it prints without supports. That one I caught by checking it layer by layer first.
- **The lever could not get in.** The hub and tail are 10.4 mm wide and the slot is 4.5, so the lever can't go in from the top. With its bent stem it can't come up from below either. I had checked that the finished parts don't overlap at any lever angle. I had never checked that each part can reach its place.
- **Two cover screw holes broke out of the edge.** They were drawn with 0.3 mm of wall.

That was version 3.4. The fix for the second one, in 3.6, is a side door. The outer wall over the lever is now a separate small part. The lever goes in sideways, and the door then slides up on two dovetail ribs. The cover traps the door from below and the clamp frame from above, so it needs no screws of its own. The cover holes moved in to leave 1.9 mm.

Before making new print files I moved each part along its way in, in the model, and checked that it touches nothing: lever in, door up, cover on. That check is now part of every printed assembly I draw.

## Twice the magnets, no glue

I printed the side-door box (3.6) and started putting it together. The lever went in, which was the point of it, but two things were wrong.

- **The glue.** The four magnets were held with CA, and CA gets into places it shouldn't. Some ended up in the dovetails the door slides on.
- **The snap.** One magnet a side felt weak. The lever found its stops but didn't really snap into them.

So version 3.7 doubles the magnets and drops the glue.

<figure>
  <img src="/img/rcvr-lever-v37-magnets.jpg" alt="Model of the housing with its side open and the lever beside it: the lever's tail has two square slots with magnets in them, and the housing shows two magnets behind each of the two sloped stop walls" loading="lazy" width="561" height="588" />
  <figcaption>Where the eight magnets go: two stacks of two through the tail, and two singles behind each stop wall. All of the slots open toward the door side.</figcaption>
</figure>

| | 3.6 | 3.7 |
|---|---|---|
| Magnets | Four, one pair per stop | Eight |
| Held by | CA glue in round bores | Press fit in square slots with 0.2 mm crush ribs, closed by the door |
| Tail below the axle | 9.3 mm | 19.7 mm |
| Depth under the base | 25.6 mm | 36.1 mm |
| Side door | 21 x 39 mm | 31.5 x 46 mm |
| Hold at the paddle, estimated | About 1 N | About 3.5 N |

The hold figures come from a calculation, not from a scale, so take them as a ratio more than as numbers. Between each magnet and its stop face there is a printed skin of 0.45 mm. The housing, door, cover and lever were printed again. The paddle and the clamp frame carried over.

The extra 10 mm of depth is the price of the longer tail. I checked it against what is under the console where this panel sits, and it fits.

The snap with eight magnets is better than before. It is still not great, but it is good enough, so this is the version that stays.

<figure>
  <img src="/img/rcvr-lever-built-under.jpg" alt="The printed box from its closed side: a plain black face with the head of the axle screw in the middle, the gray paddle on its stem leaning out of the top, and the pins of the microswitch showing under the cover" loading="lazy" width="940" height="840" />
  <figcaption>The closed face. The screw head in the middle is the axle, and the switch pins show under the cover.</figcaption>
</figure>

## Assembly

<figure>
  <img src="/img/rcvr-lever-v37-assembly.png" alt="Four renders in a row: the lever with its two magnet slots sliding sideways into the blue housing, the lever seated with the axle screw in, the green door sliding up on its dovetails, and the cover with the red switch closing the bottom" loading="lazy" width="1920" height="560" />
  <figcaption>The order it goes together. The <a href="/3d/rcvr-lever/">3D model</a> has each step.</figcaption>
</figure>

On the bench, before it goes near the panel:

1. **Lever magnets.** Let two magnets snap together and push the stack into one of the tail slots from the open face. Same for the second slot. Either way round works. The two stacks push each other apart a little, and the rib between them holds.
2. **Housing magnets, one at a time.** Touch a magnet to the side of the tail at one stack and let it grab. Mark the face that points away from the lever. Lift it off and push it into the housing slot that faces that spot, with the mark pointing away from the cavity. Four times, two per stop. Doing it this way means I never have to think about poles.
3. **Lever.** Slide it in sideways through the open side, stem in the slot. The paddle can already be on. It jumps to one stop as it goes in.
4. **Axle.** The M3 x 16 goes in from the closed face, through the wall and the hub. Stop when the head touches. The lever must still swing and snap both ways.
5. **Door.** Slide it up from the bottom until its ears stop. The tip of the axle goes into its hole. The door now closes every magnet slot.
6. **Switch and cover.** Press the switch onto the two pegs on the cover. Hold the lever upright, pass the cover over the fin, and fasten it with four M3 x 6. With the lever at either stop the cover catches the fin.
7. **Into the panel.** See the next section.

## Mounting

<figure>
  <img src="/img/rcvr-lever-v37-in-panel.jpg" alt="Model of the lever box under the edge of the acrylic with the orange clamp frame and four screws lifted above the panel: two over the frame and two over holes in the base" loading="lazy" width="619" height="524" />
  <figcaption>In the model: the clamp frame with its two screws, and the two hold-down screws, lifted clear.</figcaption>
</figure>

- The Warthog Project drawing has a notch in the edge of the base for this lever, and the top and middle layers stop short of that edge, leaving a ledge.
- Two blocks on top of the housing fill the ends of the notch. That is what lines the box up fore and aft.
- The clamp frame on the ledge and the housing underneath pinch the acrylic between them, with two M3 x 10 down through the frame into the end blocks.
- The clamp alone only holds the box toward the seat by friction. So two more M3 x 10 go from the front through the base into the housing. Their heads sit in pockets in the middle layer, which means the box is screwed to the base before the middle and top layers go on. The two holes are in the current [Fuel panel](/panels/fuel/) drawing. The pilot holes in the housing I will drill through the base once it is cut.
- The lever comes out with the panel. Only its two wires have to come out of their screw block.

## Printing

| Part | On the bed | Supports |
|---|---|---|
| Housing | Cover face down | None. One 6 x 14 mm bridge inside |
| Side door | Outer flat face down, ribs up | None |
| Cover | Pegs up | None |
| Clamp frame | Flat | None |
| Lever | On its side, magnet slots opening on the bed | From the build plate only, under the bend. Pick the brim out of the two slots |
| Paddle | Underside down | From the build plate only. 0.12 to 0.16 mm layers, or the shallow top shows contour lines |

All in PETG at 0.2 mm layers.

One slicer trap: the 0.45 mm skins in front of the magnets are barely one line of a 0.4 mm nozzle. Bambu Studio left those walls out of the sliced file. PrusaSlicer kept them, so I printed from PrusaSlicer. My guess is that it comes down to the wall generator setting, but I haven't tested that. Check the preview for all eight skins before printing.

The switch pegs are 2.35 mm, tapering to 2.5 at the root, 9.5 mm apart.

## Not proven yet

- The switch in DCS. It isn't wired yet.
- The clamp and the two hold-down screws in a real panel. No Fuel panel acrylic is cut yet.
- A measured figure for the snap. The 3.5 N is only calculated.

## Files

The handle is printed and fitted, so its two files are here:

- [rcvr-paddle-v35.stl](/files/rcvr-lever/rcvr-paddle-v35.stl): the paddle with the thumb dish.
- [rcvr-lever-v37.stl](/files/rcvr-lever/rcvr-lever-v37.stl): the lever it glues onto. It only fits this box.

The box has printed and gone together too. Its files (housing, side door, cover, clamp frame) will go here once it has been on a panel and the switch has worked in DCS.

## Build log

- 2026-12-17: version 3.7 printed and assembled. Eight magnets, no glue.
- [Fuel panel: three strips, a perfboard and a lever that pivots](/posts/fuel-panel-strips-perfboard-and-pivot-lever/) (2026-12-15)
- The switch and magnets come from the [emergency brake bench rig](/posts/emer-brake-slider-bench-rig/)
