---
title: "Intercom panel: an LED strip only lights the side it faces"
date: 2026-12-11
summary: "The Intercom panel is cut, lit and most of the way to having knobs. The backlight took three tries: one strip in a loop lit only half the legends, the rotating selector disc stayed dark, and both got fixed by recutting finished parts in place with a registration pocket on the laser bed."
tags: [panels, backlighting, acrylic, laser, 3d-printing, knobs, testing, console]
hero: /img/intercom-lit-two-strips.jpg
heroAlt: "The Intercom panel lit green in a dark room, with every legend glowing"
---

<div class="bottom-line">The Intercom panel's three acrylic layers are cut and the backlight is done. One LED strip in a loop lit only the legends on the side its face pointed at, so the slot now holds two strips back to back, drawing 0.253 A at 12 V. The rotating selector disc was dark until I cut a window through the top layer underneath it. Both fixes were cut into parts that were already finished and painted, by dropping them back into a pocket cut in a piece of scrap fixed to the laser bed. The knobs are drawn from the sim and about half of them are printed. Wiring comes next.</div>

<figure>
  <img src="/img/intercom-lit-two-strips.jpg" alt="The Intercom panel lying on a blue work mat in a dark room. All the legends glow green: INT, FM, VHF and UHF along the top row, AIM, IFF, ILS and TCN on the second row, HM at the left, VOL and CALL at the bottom, INTER written vertically at both ends, and INT, FM, VHF, HF around the edge of a round disc at the bottom center. Several holes are still empty and glow at their edges." width="1600" height="1054" />
  <figcaption>Where it ended up today. The glow in the empty holes and the corner notches goes away once the hardware is in and the edges are painted.</figcaption>
</figure>

## The panel

The Intercom panel is on the left console. It is about 144 x 94 mm and it is mostly knobs:

| Control | What it is |
|---|---|
| INT, FM, VHF, UHF, AIM, IFF, ILS, TCN | Eight small volume knobs. Each one also pulls out to un-mute its channel |
| HM | A ninth small knob, used only as a pull switch |
| VOL | Master volume, a plain pot |
| Selector | A rotary switch that turns a round legend disc under a fixed tick mark: INT, FM, VHF, HF |
| CALL | A pushbutton |

The starting point is the Intercom drawing from [The Warthog Project](https://thewarthogproject.com/), split into my usual three layers of 3 mm acrylic: a black base, a clear middle with a painted back that carries the LED strip, and a painted White Matte top that gets engraved. I reordered the selector legends to match the sim, 30 degrees apart, because that is the step of the rotary switch I'm using.

The nine small knobs sit on push-pull pots: a volume pot with a switch on the back that changes over when you pull the shaft out about 3.7 mm. The selector is a Lorlin CK1049 rotary with its stop washer set to five positions.

## Measure the part, then cut a coupon

Neither part came with a drawing I trusted, so every hole started with calipers on the real thing and then a small test coupon in black scrap before it went into the panel drawing.

| Part | What I measured | Hole that worked in 3 mm acrylic |
|---|---|---|
| Push-pull pot | Bushing 6.75 mm across the threads (M7 x 0.75), anti-rotation tab 2.75 x 1.16 mm | 7.0 mm hole, tab slot 1.5 x 3.0 mm centered 7.85 mm out, 12.0 mm nut pocket in the middle layer |
| CK1049 rotary | Bushing 9.8 mm (M10 x 0.75), locating lug 3 x 3 mm | 10.0 mm hole, lug slot 3.4 x 3.4 mm centered 9.8 mm out, 17.0 mm nut pocket |

The coupon earned its keep on the rotary. My arithmetic from the caliper numbers put the lug slot 8.8 mm from center, and on the coupon that was too close. The hole that fit was a full millimeter further out.

One thing about the CK1049 that is easy to get wrong: turn the shaft fully counterclockwise first, and only then drop the stop washer's tab into the hole for the number of positions you want. Do it in the other order and you get twelve minus that number.

## One strip, in a loop

The backlight is the same idea as on the [seat panel](/panels/seat-emer-brake/): a thin green COB LED strip standing on edge in a slot in the clear middle layer, as in the [light-guide tests](/posts/led-strip-light-guide-tests/). On this panel I drew the slot as one loop, 300 mm of strip, that runs between the two rows of small knobs, around both ends and back along the bottom. Nearly every legend was within 12 mm of it, which looked fine on the screen.

Then I lit the middle layer on its own.

<figure>
  <img src="/img/intercom-strip-face-out-in.jpg" alt="Two photos of the clear middle layer lit green in the dark, side by side. In the left photo the area outside the loop of LED strip glows brightly and the area inside the loop is dark. In the right photo it is the other way round: the inside of the loop glows and the outside is dim." loading="lazy" width="1600" height="529" />
  <figcaption>The same strip in the same slot. Left, lit face pointing outward. Right, lit face pointing inward. The strip lights one side.</figcaption>
</figure>

With the strip's lit face pointing outward, everything outside the loop was bright and even, and everything inside the loop was dim. I pulled the strip, turned it to face inward and got exactly the reverse. A COB strip on edge throws its light out of one face. The back of it gives almost nothing.

I put the top layer on anyway, to see how bad it was with real legends:

<figure>
  <img src="/img/intercom-top-one-strip.jpg" alt="The panel with its top layer on, lit by the single strip. The top row legends and both INTER legends are bright green. The second row, AIM, IFF, ILS and TCN, and the HM legend are barely visible, and the legends on the round selector disc are dark." loading="lazy" width="1600" height="1025" />
  <figcaption>One strip, facing outward, with the top layer on. The top row is fine. The second row and HM, which are inside the loop, are barely lit, and the selector disc is dark.</figcaption>
</figure>

Not great. Two separate problems: the legends inside the loop, and the disc.

## The selector disc needed a window

The selector's legends aren't on the panel. They are on a loose 40 mm disc that turns with the knob, sitting on top of the top layer. My first idea for lighting it was a ring engraved into the top layer under the disc, so the light would come up through the ring and then through the disc's own engraving.

<figure>
  <img src="/img/intercom-ring-test.jpg" alt="The panel with the selector disc taken off, showing the engraved ring that was meant to light it. The part of the ring nearest the top of the panel glows green. The rest of the ring is a dull white with no light in it." loading="lazy" width="1600" height="1025" />
  <figcaption>Disc off. The ring is only bright along the part nearest the strip, and by the lower half there is nothing.</figcaption>
</figure>

It failed twice over. The ring was only bright along the part nearest the strip. And even over the bright part, the disc's legends came out gray, because the light had to get through two layers of White Matte, one engraved ring and then the engraved lettering above it.

So the ring became a hole. The legends only ever pass over the upper part of that circle as the disc turns, so I cut an arc-shaped window clean through the top layer there, the same 5 mm wide band the ring had been, and left a solid bridge at the lower right so the middle of the circle stays attached. Now the disc sits directly over the lit clear layer and its legends light up nicely. At the last position INT is a little dim, since it's the one that ends up farthest round from the strip, but it's really not bad and I'm leaving it.

## Cutting into a finished part: the pocket trick

The top layer was already painted, engraved and cut when I decided it needed that window. I didn't want to make another one, and my laser has no camera for lining up a job on an existing part.

What worked:

1. Fix a piece of scrap to the bed so it cannot move.
2. Cut the part's outline into the scrap. That leaves a pocket exactly where the laser thinks the part is.
3. Drop the finished part into the pocket, the same way up and the same way round as it was first cut.
4. Run a second job with only the new cuts, placed in the same file at the same bed position. Both jobs run on Absolute Coords so nothing shifts between them.

The pocket worked perfectly. The one thing to watch is that this panel's outline also fits the pocket turned 180 degrees or flipped over, and either would ruin the part, so it's worth checking against the job preview before pressing start.

## Two strips, back to back

That left the legends inside the loop. If one strip lights one side, the direct fix is two strips in the same slot, back to back, one facing out and one facing in.

The existing slot was 1.85 mm wide for one strip. I cut a small coupon in clear scrap with three slots, 3.5, 3.65 and 3.8 mm, and tried a pair of strips in each. The 3.5 mm one held them.

<figure>
  <img src="/img/intercom-middle-draft2.png" alt="Drawing of the middle layer as a laser job. Round nut pockets for the pots, a large round pocket for the selector and a hex pocket for the CALL button, with one slot 3.5 mm wide looping between the two rows of pots, around the ends and back along the lower part of the panel. Each end of the slot finishes in a larger circle." loading="lazy" width="640" height="500" />
  <figcaption>The middle layer with the wider slot. The circles at the two ends are new.</figcaption>
</figure>

Widening the slot meant checking every thin spot along it. The acrylic between the slot and the HM knob's nut pocket went from 3.05 mm down to 2.2 mm, which is the thinnest web on the part. I did think about two separate channels side by side, but that would leave a rib of acrylic 1.5 mm wide and 300 mm long between them, and there isn't room for it at the thin spots anyway.

I also added a 6 mm circle at each end of the slot. Getting a strip started into a slot, and fishing one back out, is much easier with somewhere to put a fingertip or a pick.

The middle layer was already cut and painted too, and the wider slot completely contains the old one. So it went into the same pocket and got the same treatment as the top layer: one job, only the new slot outline, cut into the existing part. The hole in the base that the strip leads pass through needed a little more room for two sets of wires, and I opened that with a file.

Both strips in parallel draw 0.253 A at 12 V. The prediction from my earlier strip tests was 0.264 A, so that's about 3 W for the whole panel's backlight.

The photo at the top of this post is the result. Every legend is lit, including the second row and HM. The top row is the brightest and VOL and CALL are the dimmest, since they sit about 12 mm below the strip with nothing on their far side. Good as is.

## What I'd draw differently next time

- **A strip lights the side its face points at, and only for about 10 to 12 mm.** So no closed loops with legends on both sides. Each run gets routed with its lit face toward the legends it serves.
- **No more strips back to back.** It works, but two strips in one slot want to roll over each other and they are tricky to seat. On the next panel I'd sooner add a second slot.
- **A finger circle at both ends of every strip slot.**
- **A loose legend disc gets a cut-through window under it,** not an engraved ring.
- **The feed hole in the base should be a short slot** running back from the start of the channel, so the strip ramps up into it without a sharp bend.
- **Holes and pockets in the clear layer cast shadows.** Anything on the far side of a nut pocket from the strip gets less light.

## Knobs, from the sim

None of this panel's knobs are anything I can buy, so they are all printed, and all drawn from close-up screenshots of the cockpit in the sim.

**The nine small knobs.** The legends start 6.2 mm from each pot's center, so these knobs can't be more than about 11.4 mm across at the panel. That left no room for a collar or a captive nut for a set screw. I printed a test piece with three bores, 6.40, 6.50 and 6.60 mm, for the pot's 6.33 mm shaft tip. The 6.40 went on snug and doesn't come off when I pull the knob out to work the switch, so they are a plain friction fit with no screw at all. If one loosens later, a dab of hot glue is the next step.

I printed a first set as plain cylinders with a white line printed into the top. Then I looked harder at the sim: the real ones are waisted, narrower in the middle than at the cap, which gives your fingers something to pull against. So they are redrawn as an hourglass, 14 mm tall, with a smooth curve from the base in to the waist and back out to a 13 mm cap. There is no flat shelf under the cap, so they print top side down with no supports. The AIM knob has less of a waist than the others, as it does in the sim. In the sim they are a rusty red. Mine will be black with a white line.

<figure>
  <img src="/img/intercom-knobs-v4.png" alt="Three renders of the small knob: a standard one from the side with a clear waist, the AIM version from the side with a shallower waist, and a standard one from above showing the index line across its cap" loading="lazy" width="900" height="414" />
  <figcaption>The redrawn small knobs: standard, the straighter AIM one, and the cap with its index line.</figcaption>
</figure>

**The selector knob** took four versions, and each one was me noticing something else in the screenshots. The handle isn't centered on the shaft. It has a short nose on the HF side and a long tail on the other, and the tail ends exactly at the edge of the legend disc, following its curve. The sides are vertical, and the two long top edges have a square notch cut out of them, not a chamfer. It is 13.5 mm wide and 16 mm tall, printed in one piece with a flat bottom that glues straight onto the legend disc, and an M3 set screw goes in from the nose end onto the switch's plastic shaft. It printed well on the first try, and it is getting a coat of paint to hide the layer lines.

<figure>
  <img src="/img/intercom-selector-knob-v4.png" alt="Three renders of the selector knob: a three-quarter view of a tall bar handle with a notch along each top edge, standing on a low round boss; a side view; and a view from above showing that the handle is off center, with a long tail on one side of the boss" loading="lazy" width="1440" height="552" />
  <figcaption>Selector knob, version four. The long tail points away from HF.</figcaption>
</figure>

**Two dummy caps.** On either side of the selector, the panel in the sim has two small black caps with four little wings on them. They don't do anything, so mine are glue-on prints: an 18 mm flange, a short vertical lip, then a cone up to a flat top with the four wings. Those are printed too, and being painted along with the selector knob.

<figure>
  <img src="/img/intercom-dummy-cap-v2.png" alt="Three renders of a small round cap: a flange, a short vertical lip, and a cone rising to a flat top with four small wings spaced evenly around it" loading="lazy" width="1170" height="405" />
  <figcaption>The dummy cap. Two of these get glued to the face beside the selector.</figcaption>
</figure>

**VOL** gets a larger plain knob, 17 mm across, with the same keyed bore as my [dimmer knob](/posts/printed-dimmer-knob/). Drawn, not printed.

All the sizes on these come from scaling screenshots against things I know, like the 40 mm disc, so they are close and not exact.

## Behind the panel

This panel has more inputs than one socket on my [carrier PCB](/controller-box/mega-carrier/) can take, so it gets an Arduino Mega of its own. The Mega hangs from the back of the panel on a printed cradle, tilted 20 degrees, and the cradle is hinged at one end so it swings down to get at the plugs. Everything is carried by the panel. The back case will just be a cover with nothing mounted in it, and the whole panel lifts out of the console as one piece.

<figure>
  <a href="/3d/intercom/"><img src="/img/intercom-3d.png" alt="3D model of the Intercom panel: the black panel with its knobs, selector and CALL button on top of a blue-gray printed back case" loading="lazy" width="799" height="806" /></a>
  <figcaption>The whole unit as a 3D model. <a href="/3d/intercom/">Open it in 3D</a> to turn it around, step through how it goes together and swing the cradle open.</figcaption>
</figure>

<figure>
  <img src="/img/intercom-cradle-open.png" alt="3D render of the back of the panel. Pots and switches hang below the acrylic layers. Two printed beams hang from four brass standoffs, and an orange printed cradle holding the Arduino Mega is hinged from one end of the beams and swung down at an angle." loading="lazy" width="1500" height="1050" />
  <figcaption>The cradle swung open, from the model. Two latch screws out and the plugs on the Mega are in reach.</figcaption>
</figure>

The two hanger beams and the cradle are printed and the Mega is mounted on it. The first cradle had windowed walls and needed tree supports, and it broke while I was getting the supports off. The second has solid walls with ribs on the outside and prints with no supports.

No shield and no PCB on this one. Each control gets leads with male Dupont pins that plug straight into the Mega's headers, so any control can come off without desoldering.

## Where it stands

- Base, middle and top layers: cut. Backlight: done.
- Still to paint: the top layer's edges, and wherever light leaks once the hardware is in. I'm leaving that for the very end.
- Selector knob and both dummy caps: printed, being painted. Nine plain small knobs printed; the hourglass set and the VOL knob are drawn and not printed.
- Wiring: starting now.
- Back case: waiting on a right-angle USB-C adapter so I can check the cable exit against the real thing.
- No sketch yet.

There is now a [reference page for this panel](/panels/intercom/) that I'll keep current as it gets wired. I'll post the cut files and the knob STLs once everything has been fitted on the real panel.
