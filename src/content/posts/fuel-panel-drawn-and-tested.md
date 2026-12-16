---
title: "Fuel panel: drawn in three layers, with the risky parts tried on scrap first"
date: 2026-12-06
summary: "The Fuel System Control panel is the biggest one so far: nine toggles, five pushbuttons, a knob and a lever. Before cutting any of it I tested the three things I wasn't sure of on small coupons: a keyed toggle hole, a printed spacer and orange ring for each toggle, and 700 mm of LED strip fed from one end."
tags: [panels, acrylic, laser, backlighting, testing, 3d-printing, console]
hero: /img/fuel-panel-layers-draft7.png
heroAlt: "The three fuel panel layers as laser jobs: the engraved top, the middle with its winding strip slot, and the base with keyed toggle holes"
---

<div class="bottom-line">The fuel panel is drawn and the cut files for the base and middle layers are ready. The top layer waits for four pushbuttons I still have to measure. Three things were settled on scrap before they went into the drawing: the toggle holes now have a small key tab that stops the switches turning, each toggle gets a printed spacer behind the panel and an orange ring at the base of its lever, and one 700 mm piece of LED strip fed from one end lights evenly, losing 0.14 V by the far end. Nothing full size is cut yet.</div>

<figure>
  <img src="/img/fuel-panel-layers-draft7.png" alt="Three laser job previews side by side. Left, the top layer with all the legends: EXT TKS, SIG AMPL, LINE CHECK, TK GATE, CROSS FEED, RCVR LT, BOOST PUMPS and FILL DISABLE, with nine toggle slots. Center, the middle layer with nine round nut pockets, a hex pocket and one long slot that winds back and forth across the panel. Right, the base with nine round toggle holes, each with a small tab at the bottom." width="1600" height="733" />
  <figcaption>The three layers as they go to the laser: top, middle and base. Blue is engraved, red is cut, and the magenta holes are the four I can't finalize yet.</figcaption>
</figure>

## The panel

The Fuel System Control panel sits on the left console. It is about 146 x 181 mm, which makes it roughly twice the size of [AUX LTS](/panels/aux-lts/), and it has more on it than anything I've built so far:

| Control | What it is |
|---|---|
| EXT TKS WING and FUS, SIG AMPL, TK GATE, CROSS FEED, BOOST PUMPS x4 | Nine two-position toggles |
| LINE CHECK | Momentary pushbutton |
| FILL DISABLE, WING L and R, MAIN L and R | Four latching pushbuttons |
| RCVR LT | Dimmer knob on a pot |
| RCVR lever | A sliding lever in a notch at the outboard edge |

The starting point is the fuel panel drawing from [The Warthog Project](https://thewarthogproject.com/), split into my usual three layers of 3 mm acrylic: a black base, a clear middle that carries the LED strip, and a painted White Matte top that gets engraved.

## The FILL DISABLE buttons latch

I had these down as momentary pushbuttons, the same as LINE CHECK. Then I clicked one in the sim. It latches: one press and it stays down, the next press and it comes back up.

So they need to be push-push buttons where you can see the state. I ordered small 10 mm latching buttons whose cap sits about 2 mm lower when it's on. They haven't arrived, and I'm not cutting holes from a listing drawing, so those four holes are the one unfinished part of the top layer.

## Toggles: slots, a spacer and a key

The toggles are 15 A hobby toggles with an M12 x 0.75 bushing. I put calipers on one before drawing anything, and two numbers mattered.

**The bushing is 10.9 mm long.** The top layer has narrow lever slots, 7.62 x 15.24 mm, not round holes, so the threaded bushing can't come up through it. It has to end under the top layer, and there are only 6 mm of base and middle to hide it in. I could have switched to round holes like AUX LTS, but the slots look much more like the real panel. So each toggle gets a printed spacer, 5.6 mm thick, between the switch body and the back of the base. That leaves just enough thread above the base for the nut.

**The bushing has a keyway.** It is a groove about 1.5 mm wide and 1 mm deep down the length of the thread, on the OFF side. A matching tab in the acrylic hole stops the switch from turning when the nut is tightened, and it means every toggle goes in the same way up, so "lever up" means the same thing electrically on all nine.

A tab that small depends on the laser's kerf, so I didn't guess. I cut a coupon of four holes in black scrap, each with a slightly different tab, marked with one to four dots.

| Coupon | Tabs tried (width x depth, as drawn) | Result |
|---|---|---|
| 1 | 1.1, 1.3, 1.5 and 1.7 wide, all 0.8 deep | The widest was the best, so the next coupon went wider and deeper in small steps |
| 2 | 1.8 x 0.90, 1.9 x 0.95, 2.0 x 1.00, 2.1 x 1.05 | The last one: snug, but still not hard to slide the toggle in |

So the drawn tab is 2.1 x 1.05 mm for a keyway I measured at about 1.5 x 1. The laser takes the rest. That is now my standard hole for this toggle: 12.0 mm with a 2.1 x 1.05 tab, in 3 mm black acrylic at my usual cut settings.

## The orange ring

In the sim, each of these toggles has an orange-red ring at the base of the lever, down in the slot. A plain hobby toggle has a bare metal bushing there.

So there is a second small print for each toggle: a thin boot that sits on the end of the bushing, trapped under the top layer, with a raised boss that fits the lever slot so it can't turn. The lever comes up through an opening in the middle.

I printed one spacer and one boot and tried them on a toggle with scrap pieces standing in for the three layers:

- The spacer slid on and sat flat. No change needed.
- With the spacer on, the nut ended up flush with the end of the bushing, with no thread showing.
- The boot had to be forced over the lever's tip. I'd assumed a 5 mm tip and it measured 5.75.
- Once on, the boot sat just under the top surface, and the lever clicked fully both ways without touching anything.

I drew a second boot with a keyhole so the tip passes through easily, and then decided not to use it. The tight one looks better with no extra hole beside the lever. It does mean printing the boots in PETG, which stretches over the tip where PLA is more likely to crack. The test prints were blue. The real ones will be a reddish PETG, which is closer to the sim's color than my bright orange.

## One strip, one feed

This panel is lit the same way as the [seat panel](/panels/seat-emer-brake/): a thin green COB strip in a slot in the clear middle layer, as in the [light-guide tests](/posts/led-strip-light-guide-tests/). The seat panel uses three segments of strip. This one needs a single slot that winds back and forth across the whole panel in five runs: above the top row of toggles, between each pair of rows, and below the bottom row.

That comes to 28 segments, 700 mm of strip. My worry was whether one piece that long, fed from one end, would be visibly dimmer at the far end. I cut a 700 mm piece and measured it on the bench before committing the slot:

| Test | Result |
|---|---|
| 12.00 V at the feed end | 0.29 A, and 11.86 V on the + pad at the far end |
| By eye at 12 V | Can't tell a difference end to end. The whole thing is very bright |
| Supply turned down to 6 V | Everything off |
| Supply at 7 V | Everything on, and even enough |

So it's one piece, one feed, one lead hole in the base. If it had been bad, the fallback was two shorter pieces fed from opposite ends of the same slot.

Two things I haven't tested: how the strip looks dimmed by the controller box, which switches the 12 V on and off quickly and isn't the same as turning the supply down, and how far the clear layer really carries the light on a panel this big. The vertical FUEL lettering is the farthest from the slot, so that's the one to watch.

## Smaller choices

- **LINE CHECK gets a lit ring.** The button's flange is 17.4 mm across, so I opened the engraved ring around it to 20.4 mm. That leaves a 1.5 mm band of light showing outside the flange.
- **The "+" stays.** The Warthog Project drawing has a small "+" beside the knob. I can't see it in the sim, but it's on the real panel, so it stays and it will light up with everything else.
- **One input too many.** The panel has 15 switch inputs and a pot, and a socket on my carrier PCB has 15 lines. The plan is to read the four FILL DISABLE buttons on one analog line through a resistor ladder.

## Where it stands

- Base and middle layers: cut files ready, not cut.
- Top layer: waiting on the FILL DISABLE buttons, so I can measure one and set its holes.
- Nine spacers and a dozen boots to print.
- The RCVR lever isn't designed. The drawing only has the notch for it.
- No PCB or sketch yet.

I'll post the cut files and the two printed parts once the panel has actually gone together.

**Update, 2026-12-15:** none of this was cut. The strip route, the button holes and the lever all changed in [the next post](/posts/fuel-panel-strips-perfboard-and-pivot-lever/), and the panel now has a [reference page](/panels/fuel/).
