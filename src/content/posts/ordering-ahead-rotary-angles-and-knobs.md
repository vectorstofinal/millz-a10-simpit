---
title: "Ordering ahead: rotary switches that click at the wrong angle, and knobs drawn before the parts arrive"
date: 2026-12-07
summary: "I kept stalling on parts, so I planned the orders for the next several panels in one go. Checking the list against the panel artwork turned up a problem I hadn't thought about: a rotary switch's detent angle has to match the legend. Plus a set of printed selector knobs, drawn but not yet printed."
tags: [panels, electronics, knobs, 3d-printing, acrylic, console]
hero: /img/aap-45-vs-30-detents.png
heroAlt: "The AAP panel artwork with its legend marks 45 degrees apart and, drawn over them, the 30 degree stops of the rotary switch I was about to order"
---

<div class="bottom-line">The switches, encoders and pushbuttons for the next several panels are on order. Before ordering I checked every rotary selector's legend against the switch I planned to use, and it was worth it. The switch clicks every 30°, and that suits the radio panels, but the two AAP selectors are drawn at 45° and need a different switch. One "rotary" on my list turned out not to be a rotary at all. While the parts ship, I drew the selector knobs and got two more acrylic panels ready. None of the knobs has been printed and nothing here is test-fitted yet.</div>

## Why order ahead

I kept getting blocked on parts: design a panel, find I'm short a switch, wait for it to ship. So I sat down with the whole left console and the start of the right one, counted every switch, encoder and button on the panels still to build, and ordered the long-lead ones together.

On order now:

| Part | For |
|---|---|
| Lorlin CK1049 rotary switches, 30° steps | Radio selectors: KY-58, UHF, VHF FM, TACAN, and the CMSP mode knob |
| C&K A12515RNZQ rotary switches, 45° steps | The two AAP selectors |
| Bourns PEC11R encoders | Frequency and channel knobs on the radios |
| MS25089-type pushbuttons | LINE CHECK, T/O TRIM, the intercom CALL button |
| Three-position and spring-return toggles | Various |
| A 10-port USB hub | The left console |

The hub was a counting result too. The left console ends up with eight USB devices, and the hub I'd planned has seven ports.

One part I couldn't get: small ON-OFF-(ON) toggles, spring-return to center on one side only. My usual sources are out of stock, so those wait.

## The detent angle has to match the artwork

A rotary selector clicks into place at fixed angles. The CK1049 I'd picked for every selector in the pit steps 30° at a time. The legend on the panel is drawn at whatever angle the real panel uses. If those two don't agree, the pointer lands between the marks.

I hadn't checked that for any panel. So I measured the angle between legend positions on each of [The Warthog Project](https://thewarthogproject.com/) drawings I'm working from.

| Selectors | Legend spacing | Switch |
|---|---|---|
| KY-58 (three knobs), VHF FM (two), UHF function, mode and 100 MHz, TACAN mode | 30° | CK1049 fits |
| AAP STEER PT and PAGE | 45° | CK1049 does not fit |
| CMSP MODE | About 36° | Neither fits exactly |

<figure>
  <img src="/img/aap-45-vs-30-detents.png" alt="The AAP panel artwork in white on black. On the STEER PT and PAGE knobs, green marks show the legend positions 45 degrees apart, and orange lines show where a 30 degree switch would stop. The orange lines fall short of MARK, MISSION, POSITION and WAYPT." width="1600" height="888" />
  <figcaption>The AAP artwork with a 30° switch drawn over it. Line the pointer up on one end and by the third position it is well off the mark.</figcaption>
</figure>

For the AAP there were two ways out: redraw the legends at 30°, or find a 45° switch. I kept the artwork and ordered 45° switches. They come with a stop ring that limits the switch to the number of positions the knob needs. The cost is that they're a different switch family, with a different bushing and most likely a different shaft, so the AAP gets its own panel holes and its own knob bore.

CMSP MODE is the odd one. Its five positions span about 145°, which works out to roughly 36° a step. The legend there is plain text with no tick marks, so my plan is to use the 30° switch and center it on the middle position. The pointer will then be 10° or so off at the two ends. If that bothers me once it's built, a 36° switch exists.

## The rotary that wasn't

I also had the environment panel's OPER control down as a rotary selector. It isn't one. Looking closely at it in the sim, it's a toggle that moves three ways: up for AUTO, down-left for MAN COLD, down-right for MAN HOT.

That came off the rotary count before I ordered. I don't have a part picked for it yet. One idea is a small four-way hat switch behind a printed gate that only allows those three directions, but that's an idea, not a test.

## Knobs for the 30° switches

While the switches ship, I drew their knobs. There are ten of them in six sizes, all the same style: a bar pointer on a round skirt with a white line in the top, like the selector knobs in photos of the real left console.

<figure>
  <img src="/img/ck1049-knobs-v1.png" alt="Renders of six selector knobs from above and below. Three are gray, 22, 18 and 14 mm across, and three are black, 19, 20 and 24 mm across. Each has a raised bar pointer with a white line in its top, a set screw hole in the skirt, and on the underside a round bore with a slot for a nut." width="1600" height="631" />
  <figcaption>Version 1 of the knobs, top and underside. These are renders. None has been printed.</figcaption>
</figure>

| Knob | Skirt | Color | Where | How many |
|---|---|---|---|---|
| A | 22 mm | Gray | UHF function and mode | 2 |
| B | 18 mm | Gray | VHF FM mode and OFF/TR/DF | 2 |
| C | 14 mm | Gray | UHF 100 MHz selector | 1 |
| D | 19 mm | Black | KY-58 | 3 |
| E | 20 mm | Black | TACAN mode | 1 |
| F | 24 mm | Black | CMSP MODE | 1 |

The sizes come from how much room each legend leaves around its knob. The gray and black on the UHF, VHF and KY-58 follow the real panels. The TACAN and CMSP colors are my guess.

A few design points:

- **The shaft is round, according to the datasheet.** Lorlin's datasheet shows a 6 mm round shaft with no flat. The distributor's listing says 6.35 mm with a flat. I drew for the datasheet and will measure the first switch out of the bag.
- **So every knob clamps with a set screw.** An M3 screw comes in from the back of the skirt, opposite the pointer, into a captive M3 nut that drops into a slot from underneath. With no flat on the shaft, where the pointer points is set when the screw is tightened.
- **The smallest knob has no room for a nut.** On the 14 mm one the screw threads straight into the plastic.
- **The shafts need cutting.** They come 50 mm long. The knobs expect about 9 mm standing above the panel face.
- **The white line is a second color.** It's printed into the top of the bar, 0.6 mm deep, not painted.

They're set up to print in PETG with a 0.2 mm nozzle and 0.1 mm layers, the same setup that worked for the [seat toggle cap](/posts/seat-toggle-cap-and-qr-plate/). That means a brim, inside and out, because small PETG parts on my printer like to let go of the bed.

I'll post the files once a knob has been on a real shaft. If the listing is right and the datasheet is wrong, the bore changes.

## Acrylic ready to go

The other thing I could do without parts was get panels drawn and turned into laser jobs, so that cutting is the only step left when the parts land.

| Panel | State | Waiting on |
|---|---|---|
| Fuel | Base and middle ready to cut. See the [fuel panel post](/posts/fuel-panel-drawn-and-tested/) | Top layer waits for the FILL DISABLE buttons |
| SAS | First draft of all three layers drawn | Measuring the heavy-duty toggles, and deciding whether its toggles get the same orange ring as the fuel panel's |
| KY-58, UHF, VHF AM, VHF FM, TACAN, ILS | Not drawn | The rotary switches and encoders in hand to measure, and a decision on the frequency displays |

KY-58 will be the first radio panel. It has three selectors and no display, so it only needs the switches.

Adding up the layer sizes: one 12 x 19 in sheet each of black, clear and White Matte covers the fuel panel and SAS with most of the sheet left over, and two of each would cover every panel in the table with room to redo a layer.

## What I'd pass on

- **Check the detent angle before ordering a rotary switch.** Measure the legend on the artwork. 30° and 45° are both common and they are not interchangeable.
- **Look at each control in the sim before counting it.** Two of my assumptions were wrong this week: the OPER "rotary" here, and the latching FILL DISABLE buttons on the fuel panel.
- **Count USB ports along with everything else.**
