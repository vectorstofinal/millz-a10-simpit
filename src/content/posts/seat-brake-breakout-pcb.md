---
title: "A small breakout PCB for the seat and brake panel, with all the spare copper milled away"
date: 2026-11-29
summary: "The seat adjust and emergency brake panel needs five wires. I milled a 44 x 22 mm PCB for them and, instead of cutting thin isolation grooves, pocketed away every bit of copper that isn't a pad or a trace with a 0.8 mm end mill. It worked first try. The header numbering is right this time, and I learned that solder does not hold a header to bare fiberglass."
tags: [pcb, cnc, feeds-and-speeds, panels, wiring]
files: [seat-breakout-pcb-vcarve, carrier-socket-scan-ino]
hero: /img/seat-breakout-pcb-drilling.jpg
heroAlt: "The breakout PCB on the router: copper cleared down to bare fiberglass around the pads, with the 1.0 mm drill working on the header holes"
---

<div class="bottom-line">The <a href="/panels/seat-emer-brake/">seat adjust and emergency brake panel</a> now has its PCB: a 44 x 22 mm breakout with the standard 26-pin header and seven wire pads. There is no ground pour. A 0.8 mm end mill pocketed away all the copper that isn't a pad or a trace, at 24,000 rpm, 150 mm/min and 0.10 mm deep, and it came out clean on the first try. The pin numbers checked out through a ribbon on the carrier. One surprise: only nine of the header's pins have copper to solder to, so the header is also glued.</div>

## Why a PCB for five wires

This panel has one toggle (seat up and down), one microswitch (the brake handle) and a short LED strip. That is three inputs, ground and the backlight feed. I could have soldered a ribbon straight to the parts.

I made a PCB anyway, so this panel plugs in like every other one: one keyed ribbon to the [carrier](/controller-box/mega-carrier/), using the same [connector standard](/posts/panel-connector-standard/). It also means the wires from the toggle and the strip land on big pads instead of on ribbon strands.

| Function | Header pin | Notes |
|---|---|---|
| LED strip + | 1, 2 | dimmed 12 V backlight feed |
| LED strip -, toggle common, brake switch common | 3 to 6 | ground |
| Seat up | 11 (D1) | |
| Seat down | 15 (D5) | |
| Emergency brake | 19 (D9) | closes when the handle is pulled |

The three inputs are spread out on purpose. No two used pins with different jobs sit next to each other, which is a rule I made after soldering the [AUX LTS PCB](/posts/aux-lts-first-light/).

## No pour this time

<figure>
  <img src="/img/seat-breakout-pcb-copper.png" alt="Diagram of the copper side. The header's pins 1 and 2 share one copper block, pins 3 to 6 share a ground block, and pins 11, 15 and 19 each have a small pad with a trace to a large wire pad. The other 17 header holes have no copper around them. Seven wire pads sit in a row along one edge." loading="lazy" width="1208" height="790" />
  <figcaption>The copper side as milled. Everything that isn't copper-colored here is bare fiberglass.</figcaption>
</figure>

The AUX LTS PCB was isolation milled: a 0.4 mm groove around each trace, with the rest of the copper left as a ground pour. It worked, but the gaps were 0.4 to 0.5 mm with no solder mask, and soldering it pushed my skills.

This one goes the other way. Everything that isn't a pad or a trace is milled off. That gives:

- **Gaps of at least 1.0 mm** between any two pieces of copper.
- **Unused header pins in bare fiberglass.** Seventeen of the 26 pins do nothing on this panel. With no copper around them, they can't short to anything.
- **Big wire pads.** About 3 x 5 mm, with 1 mm of copper around each hole.

## Pocketing copper with a 0.8 mm end mill

In VCarve this is one Pocket toolpath. The outer boundary is the PCB outline plus 1 mm, and the five copper shapes inside it are islands.

| Setting | Value |
|---|---|
| Tool | 0.8 mm end mill (single flute, I think; it's hard to see) |
| Spindle | 24,000 rpm |
| Feed | 150 mm/min |
| Plunge | 50 to 60 mm/min |
| Depth | 0.10 mm, one pass |
| Stepover | 40% |
| Pocket style | offset, climb |
| Z zero | scratch touch-off on the copper |
| Area cleared | about 8.5 cm² |

It seemed weird to me to use such a tiny bit for all that work. But the cut is very light. At that depth and feed the bit is barely loaded, and a 0.8 mm end mill is far stronger than the 0.4 mm ones I [broke three of](/posts/aux-lts-pcb-milled/). It ran without trouble and left clean fiberglass between the pads.

Two things I'd keep the same next time:

- **Slow plunge.** The plunges are where a small bit is most at risk.
- **Flat stock and a careful zero.** With a groove, a low spot gives one shallow groove. With a pocket, a low spot leaves a film of copper across the whole area.

I'm not sure I'd clear the whole PCB again, though. What matters is a good margin of bare fiberglass around every place I solder, so I can't bridge to anything. The copper far from the pads could stay. Next time I'll probably clear just around the solder locations.

VCarve can rough a pocket with a bigger tool and finish with the small one. I didn't. The two tools would need their Z zero matched to a couple hundredths of a millimeter, and on a PCB this size the big tool couldn't reach most of it anyway.

## Drilling

<figure>
  <img src="/img/seat-breakout-pcb-drilling.jpg" alt="Close-up of the router spindle over a piece of copper-clad board. A rectangle of copper has been milled away to bare yellow-green fiberglass, leaving the pads and traces standing. A small drill is making the header holes." loading="lazy" width="1600" height="1200" />
  <figcaption>Drilling the header holes after the pocket. The yellow-green area is where the 0.8 mm end mill took the copper off.</figcaption>
</figure>

I used the 1.0 mm drill for every small hole: the 26 header holes and the seven wire pads. The file calls for 1.2 mm on the wire pads, but my hook-up wire is 22 AWG solid, about 0.64 mm, so 1.0 mm is plenty. The two screw holes and the outline were cut with the 1/8 in end mill.

## Header numbering, done right this time

The AUX LTS PCB has its header [numbered as a mirror image](/posts/mega-carrier-first-power/). This one was drawn the way the ribbon socket sees it. The header's plastic sits on the bare side, the long pins come through, and the ribbon plugs on from the copper side. Looking at the copper with pin 1 at the left, the odd pins are the lower row and pin 2 is directly above pin 1.

A drawing can still be wrong, so I tested it the way I should have tested the first one. The PCB went on a plain ribbon into a carrier socket with 12 V off, running the socket scanner sketch (in the files below), and I touched a jumper from a ground pad to each signal pad. It printed 11, 15 and 19.

## Solder does not stick to fiberglass

This is the part I didn't see coming. With the unused copper gone, only nine pins have anything to solder to: pins 1 to 6 at one end, then 11, 15 and 19, all three on the same row. The far end of the header is held by nearly nothing.

Plugging a ribbon on from the copper side pushes the header out the other way, so those nine joints would take the load. The fix was thick CA glue along both long edges of the header's plastic, on the bare side, after soldering and a continuity check. Thick, so it doesn't wick down the pins.

Next time I'll plan for it: leave a dummy pad or two under pins at the far end of the header, connected to nothing, just so there is something to solder for support. That beats glue.

## Where it stands

- **Done:** PCB milled, drilled, header soldered and glued. Continuity is good and the pin numbers are confirmed on the carrier.
- **Not done:** nothing is wired to it yet. It mounts behind the seat panel on a printed bracket, and neither the bracket nor the acrylic panel is made. The keyed shroud goes on after the wires.
- **Next:** the acrylic for the seat panel, then wiring.
