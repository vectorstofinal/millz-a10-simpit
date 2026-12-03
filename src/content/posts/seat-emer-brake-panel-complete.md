---
title: "Seat adjust and emergency brake panel: finished and working in DCS"
date: 2026-12-03
summary: "The second panel is done. The seat switch moves the seat, pulling the handle sets the emergency brake, and the legends light from one short LED strip that the sim's console lights knob can dim. The seat switch came out backwards on the first DCS test, which was a one-line fix."
tags: [panels, dcs-bios, arduino, backlighting, testing, console]
files: [seat-emer-brake-dcsbios-ino, carrier-socket-scan-ino]
hero: /img/seat-emer-brake-finished.jpg
heroAlt: "The finished seat adjust and emergency brake panel on the bench: a black printed box with an angled face carrying the lit SEAT UP, DOWN and HOLD toggle panel, and a gray EMER BRAKE handle with a yellow and black striped decal standing in front of it"
---

<div class="bottom-line">The <a href="/panels/seat-emer-brake/">seat adjust and emergency brake panel</a> is finished. On the bench it talks to DCS through the <a href="/controller-box/mega-carrier/">carrier PCB</a>: the toggle raises and lowers the seat, pulling the handle sets the emergency brake, and the green legends follow the console lights knob in the sim. The only thing wrong on the first DCS test was the seat switch running backwards. DCS takes 0 as seat up and 2 as seat down, the opposite of how DCS-BIOS describes it.</div>

<figure>
  <img src="/img/seat-emer-brake-finished.jpg" alt="The finished panel on the bench, plugged into the carrier PCB by a gray ribbon cable. The seat switch panel on the angled face of the box glows green: SEAT UP above the toggle, DOWN below it, HOLD down the side. The EMER BRAKE handle stands in front." width="1600" height="1200" />
  <figcaption>Finished, lit and plugged into the carrier. The bench supply behind it is feeding the 12 V for the backlight.</figcaption>
</figure>

## What's in it

- **The seat switch panel:** three layers of acrylic, like [AUX LTS](/panels/aux-lts/), but lit by a 75 mm piece of green LED strip standing on edge in a slot, not by individual LEDs. The slot is a C around the toggle. I pointed the strip's lit face outward, toward the legends, since inside the C there is only the hole for the toggle's nut.
- **The breakout PCB** from [the last post](/posts/seat-brake-breakout-pcb/). It rides on the back of the seat switch panel. The toggle and the strip are soldered to it, so the panel and its PCB come out of the box together.
- **The box,** printed in three pieces: the plate, the box and its sloped lid. In one piece it was an 11 hour print and most of the supports were under the lid. The lid is held on with a tiny amount of hot glue.
- **The brake handle,** on the flat slide bar and magnets from the [bench rig](/posts/emer-brake-slider-bench-rig/). Magnets hold it at both ends of its 32 mm travel, and a microswitch closes when it is pulled all the way out.

## Cutting and painting the acrylic

The laser settings are the ones from AUX LTS: 30 mm/s at 70% for cuts, and 1500 mm/s at 52% with a 0.05 mm line interval for engraving the legends through the paint. All of that is on the [settings page](/settings/).

The first cut barely marked the top layer. Nothing was wrong with the file. It was bad focus. With that fixed it cut fine.

The middle layer is clear acrylic with the back painted white and then black. After cutting, the outer edges get the same white then black, with the LED slot masked so its walls stay bare. That is where the light gets in. I also masked the face of the top layer and painted its edges black. I'll do that on every panel from now on.

Lit, the legends are even. There is one small leak: a little green shows on the plate under the bottom edge of the seat panel. I'll touch that up with paint, along with the seam where the lid is glued on.

## Testing in three steps

**1. Wiring, with no DCS.** The [socket scanner](/files/controller-box/Carrier_socket_scan.ino) prints which Arduino pin moved when I work a control. I added one command to it for this panel: type `led` in the Serial Monitor and the carrier switches the backlight full on, and again for off. That checks the LED strip and the 12 V path without any other sketch. (My first version used the single letter `l`. I typed the number 1 and wondered why nothing happened. It's a word now.)

**2. The panel's own sketch, still with no DCS.** With the DCS-BIOS bridge disconnected, the Serial Monitor at 250000 baud shows the plain messages the sketch would send to the sim:

| What I did | What it printed |
|---|---|
| Held the toggle up | `SEAT_ADJUST 2` |
| Let go | `SEAT_ADJUST 1` |
| Held the toggle down | `SEAT_ADJUST 0` |
| Pulled the brake handle | `EMER_BRAKE 1` |
| Pushed it back in | `EMER_BRAKE 0` |

That matched the design, so the wiring was right.

**3. In DCS.** The brake handle worked. The backlight worked. The seat went down when I pushed the switch up.

## The seat switch was backwards

DCS-BIOS describes `SEAT_ADJUST` as 0 = down, 1 = middle, 2 = up. In the sim it is the other way round: 0 raises the seat and 2 lowers it. The fix is to swap the two pins in one line of the sketch:

```cpp
// first pin sends 0, second pin sends 2, neither closed sends 1
DcsBios::Switch3Pos seatAdjust("SEAT_ADJUST", PIN_SEAT_UP, PIN_SEAT_DOWN);
```

This is the same lesson as the NVIS switch on AUX LTS. The documentation tells you a control's name and its range. Which end is which, you find out by flipping the switch in the sim.

## Dimming from the sim, for now

I don't have a console lights knob wired up yet, so this sketch takes the backlight brightness from DCS. DCS-BIOS exports how bright the console lights are in the sim (`INT_CONSOLE_L_BRIGHT`), and the sketch turns that into the 20 kHz dimming signal the carrier already uses. Turn the CONSOLE knob in the virtual cockpit and the real legends follow. In a cold, dark jet they go out, because the sim's lights have no power.

When DCS isn't running, the strip sits at full brightness so I can see the panel is alive.

This is a test setup, not the plan. The plan is still that the real lighting knobs dim the backlights directly, with no sim in the loop, as described in the [connector standard](/posts/panel-connector-standard/). But it's a nice thing to have working with no knob at all.

## Where it stands

- The panel is complete and tested on the bench.
- Still to do on it: paint the lid seam and the spot where the light leaks.
- The sketch drives this panel only. Loading it replaces the AUX LTS sketch on the same Arduino. The next step is one left console sketch that runs both panels.
- The acrylic and printed part files aren't posted yet. The [panel page](/panels/seat-emer-brake/) has the pinout and the DCS-BIOS lines.
