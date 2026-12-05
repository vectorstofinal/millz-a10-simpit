---
layout: ../../layouts/Page.astro
title: Seat adjust and emergency brake panel
eyebrow: Panel reference · Left console
lede: The seat height switch and the emergency brake handle, in the forward corner of the left console. Finished and tested in DCS on the bench.
description: Seat adjust and emergency brake panel for the Millz A-10C sim cockpit. Shape worked out from reference photos and the sim, 3D model, header pinout, controls and DCS-BIOS code.
console: Left console
status: Complete. Tested in DCS on the bench; not yet installed in the console.
summary: Seat height toggle on an angled box and the pull-out EMER BRAKE handle beside it. Backlit by a green LED strip. Finished and working in DCS.
photo: /img/seat-emer-brake-finished.jpg
---

<figure>
  <img src="/img/seat-emer-brake-finished.jpg" alt="The finished seat adjust and emergency brake panel on the bench: a black printed box with an angled face carrying the lit SEAT UP, DOWN and HOLD toggle panel, and a gray EMER BRAKE handle with a yellow and black striped decal standing in front of it" width="1600" height="1200" />
  <figcaption>The finished panel on the bench, lit and plugged into the carrier PCB.</figcaption>
</figure>

<figure>
  <a href="/3d/seat-emer-brake/"><img src="/img/seat-emer-brake-3d-v20.png" alt="3D model of the seat adjust and emergency brake corner: a dark box with an angled face carrying the SEAT UP / DOWN / HOLD toggle, and a striped EMER BRAKE handle rising from a small block beside it" width="1206" height="758" /></a>
  <figcaption>The 3D model, as revised after the fit mockup. <a href="/3d/seat-emer-brake/">Open it in 3D</a> to turn it around and pull the brake handle.</figcaption>
</figure>

<div class="note">Last updated 2026-12-05. <strong>The panel is complete</strong> and tested on the bench through the carrier PCB: the seat switch, the brake handle and the backlight all work in DCS (<a href="/posts/seat-emer-brake-panel-complete/">build post</a>). The seat switch has a printed paddle cap and there is a QR plate under the box (<a href="/posts/seat-toggle-cap-and-qr-plate/">post</a>). <strong>Not done yet:</strong> a little paint where light leaks at one edge, installing it in the console, and posting the acrylic and printed part files.</div>

## At a glance

| Item | Detail |
|---|---|
| Location | Left console, forward corner, directly ahead of the [AUX LTS panel](/panels/aux-lts/) |
| What it is | A flat plate with a box standing on it. The box has one angled face that carries the seat switch. The emergency brake handle slides out of a small block at the foot of the box |
| Starting point | [The Warthog Project](https://thewarthogproject.com) Seat Adjust panel and lower plate, for the plate outline and the switch panel layout |
| Shape | Worked out from reference photos and the cockpit in the sim. [Build post](/posts/seat-emer-brake-shape/) |
| 3D model | [Interactive model](/3d/seat-emer-brake/) |
| Status | Complete. Tested in DCS on the bench; not yet installed in the console |

## Controls

| Control | Part | Header pin | DCS-BIOS | Notes |
|---|---|---|---|---|
| SEAT (UP / HOLD / DOWN) | 3-position toggle, ON-OFF-ON, spring return to center from both sides | 11 (up), 15 (down) | `SEAT_ADJUST` | DCS takes 0 as seat up, 1 as hold and 2 as seat down |
| EMER BRAKE | Pull-out handle on a flat slide bar, 32 mm travel. Magnets hold it at both ends; a microswitch closes at full pull | 19 | `EMER_BRAKE` | 1 = handle pulled |

Control names are from the DCS-BIOS A-10C module. Both directions were found by testing in DCS on 2026-12-03.

## Header pinout

The panel uses the standard 26-pin ribbon from the [connector standard](/posts/panel-connector-standard/), through a small [breakout PCB](/posts/seat-brake-breakout-pcb/). Pin numbers are as the ribbon socket sees them, and were checked on the carrier with the socket scanner. The backlight draws about 33 mA at 12 V.

| Header pin | Function |
|---|---|
| 1, 2 | LED strip + (dimmed 12 V backlight feed) |
| 3 to 6 | Ground: LED strip -, toggle common, brake switch common |
| 11 (D1) | Seat up |
| 15 (D5) | Seat down |
| 19 (D9) | Emergency brake (closes when the handle is pulled) |
| all others | Not used |

## Backlight

<figure>
  <img src="/img/seat-panel-lit-dark.jpg" alt="The same panel with the room lights off. The legends glow an even green. A little light also shows at the mounting notches and along one edge." loading="lazy" width="1400" height="1545" />
  <figcaption>Lights off. The legends are even from end to end.</figcaption>
</figure>

This is my first panel lit by an LED strip instead of individual LEDs. A 75 mm piece of green COB strip sits on edge in a C-shaped slot around the toggle, cut into a clear acrylic middle layer with a painted back. The light is nice and even. A little escapes at the mounting notches and along one edge; I'll paint edges as needed. The strip's lit face points outward, away from the toggle. The outer edges of the middle layer are painted white then black with the slot masked, and the edges of the top layer are painted black.

One thing for next time: the hole in the base layer for the strip's wires. I drew it at 3 mm and had to open it to 5/32 in, and even that was snug with heat shrink on the leads. It will be 5 mm from now on.

## DCS-BIOS code

The panel has no microcontroller of its own; it runs on its console box's Arduino Mega. These are the lines that drive it, ready to drop into the box sketch. Only the pin macro changes with the socket the panel plugs into. This matches version 3 of the sketch, tested in DCS on the carrier PCB on 2026-12-03.

```cpp
// Seat adjust / EMER BRAKE panel (left console). DCS-BIOS Arduino library, A-10C module.
// Socket pin map: set for the box socket this panel plugs into.
// Shown for socket S1 of the carrier: ribbon pins 11-20 (D1-D10) -> Mega D22-D31.
#define SEAT_D(n) (21 + (n))   // socket D1..D10 -> Mega pin

// Seat height toggle: first pin sends 0, second sends 2; neither closed = 1 (hold).
// DCS takes 0 as seat UP and 2 as seat DOWN, so the UP pin goes first.
DcsBios::Switch3Pos seatAdjust("SEAT_ADJUST", SEAT_D(1), SEAT_D(5));    // pins 11 (up), 15 (down)

// EMER BRAKE handle: the switch closes when the handle is pulled, which sends 1.
DcsBios::Switch2Pos emerBrake("EMER_BRAKE", SEAT_D(9), false, 10);      // pin 19
```

- Both control names are checked against the DCS-BIOS A-10C module.
- **Switch directions come from testing, not documentation.** DCS-BIOS describes `SEAT_ADJUST` as 0 = down and 2 = up. In the sim it is the other way round. `EMER_BRAKE` 1 = pulled.
- **Startup sync belongs to the box sketch, not the panel.** Copy `StreamWatch` and `updateStartupSync` from the full sketch, so the sim learns where the brake handle is when a mission starts.
- **The backlight isn't in this code.** In the finished pit it's dimmed locally by the console box from the lighting knob, with no DCS in the loop.
- Full sketch as tested: [Seat_EMER_BRAKE_dcsbios.ino (v3)](/files/controller-box/Seat_EMER_BRAKE_dcsbios.ino). Set `PANEL_SOCKET` to the socket in use. For bench testing with no lighting knob, it also dims the backlight from the console light brightness that DCS exports (`INT_CONSOLE_L_BRIGHT`), so the CONSOLE knob in the sim dims the real panel; `BACKLIGHT_MODE` switches that to full on or off. It drives this panel only, so loading it replaces the AUX LTS sketch on the same Mega.
- With the DCS-BIOS bridge disconnected, the Serial Monitor at 250000 baud shows each message as you work the controls (`SEAT_ADJUST 2`, `EMER_BRAKE 1`).

## Known quirks

- **The seat switch direction is the reverse of the DCS-BIOS description.** See the code notes above.
- **A little light leaks** onto the plate under the bottom edge of the seat panel. Paint will fix it.
- **The box's lid is held on with a small amount of hot glue,** so it can come off again.
- **The toggle's paddle cap is hot-glued on** and is wider than the hole in the acrylic. It has to come off before the seat panel's layers can come off the toggle. I filed two small flats on the lever so the cap can't turn.
- **The test sketch's backlight follows the sim.** In a cold, dark jet the legends are off until the sim's console lights have power.

## The shape

No panel file covers this corner, so the shape comes from references: photos in books and online, and the cockpit in the sim, both in the game and in its model viewer. The [build post](/posts/seat-emer-brake-shape/) has the story.

| Angle | In the jet | In my model |
|---|---|---|
| Seat switch face, from the deck | 63° | 63° |
| Seat switch face, turned toward the pilot | 45° to the aft wall | 45° |
| Aft wall of the box, from the deck | 65° | 65° |
| Top of the box, to the deck | 28° | 28° |
| Brake grip, from its foot | 59° | 65° |
| Brake shaft, to the deck | 25° | 8° |
| Brake handle, side to side | Leans 14° outboard | Upright |
| Brake travel | About 32 mm | 32 mm |

The angles are the part I trust. Sizes are not: none of the references gives a dimension to scale from, so every length is a ratio scaled to a brake grip I assumed to be 78 mm long.

## Where I left the jet behind

- **The brake shaft is shallower.** In the jet it points 25° down into the deck. Here that would put the shaft through the plate. At 8° it stays above it.
- **The brake slides on a flat bar.** The references show a round shaft where it enters the box. A flat bar prints lying down and can't rotate.
- **The handle is upright.** The jet's leans outboard relative to the plate, because it is square to the box and not to the deck. Mine stands square to the plate.
- **The back and the outboard end of the box are my own.** They don't show in any reference I have.
- **The seat panel has an even margin all round.** That means its bottom edge is slanted, not square like the Warthog Project panel it started from.
- **Plain rounded corners on top of the handle.** The references show small chamfers.
- **The handle is taller and more upright.** 12 mm taller, with the grip at 65° to its foot instead of 59°, and a shorter foot. Changed after trying the mockup on the console.
- **Each side of the handle is one flat surface.** The taper runs from the foot's underside to the top, so the handle prints lying on its side.

## What the fit mockup changed

Before designing any mechanism I wanted the shape on the real console. The mockup is three prints: the plate with the box and guide block as one piece, the handle on a slide bar, and a clip that holds the handle at full pull. It screws to the console with M4 screws into heat-set inserts.

Changes made after trying it in place:

- **Plate 9 mm thick instead of 3**, so its top is level with the face of the AUX LTS panel behind it.
- **Mounting screws in pockets**, 12 mm across and 6 mm deep, so the heads sit below the surface.
- **Everything on the plate moved 5 mm forward**, and the plate's aft edge trimmed 4 mm, for room against the AUX LTS panel.
- **Handle and its guide block moved 10 mm outboard.**
- **Handle foot 15 mm shorter**, so the handle sits closer to the box when pushed in.
- **Handle 12 mm taller and more upright.**
- **Slide tunnel taller.** The first one moved but was tight. Wider as well turned out too sloppy, so only the extra height stayed.

The first version of the model had the handle touching the AUX LTS panel's NVIS toggle at full pull. With these changes the model shows about 8 mm between them. The nearest control is now that panel's left dimmer knob, about 3 mm from the handle at full pull.

## Files

- **Firmware:** [Seat_EMER_BRAKE_dcsbios.ino (v3)](/files/controller-box/Seat_EMER_BRAKE_dcsbios.ino) · [Carrier_socket_scan.ino](/files/controller-box/Carrier_socket_scan.ino) for checking which pin each control lands on and for switching the backlight on with no other sketch
- The breakout PCB's milling file is with its [build post](/posts/seat-brake-breakout-pcb/).
- The bench rig for the brake slider is with [its post](/posts/emer-brake-slider-bench-rig/).
- **Toggle cap:** [Seat toggle paddle cap v3, one half](/files/seat-emer-brake/seat-toggle-cap-v3-half.stl). Print two. Sized for my lever and for hot glue; see [its post](/posts/seat-toggle-cap-and-qr-plate/).
- The acrylic and the other printed part files aren't posted yet.

## Build log

- [Two small parts for the seat panel: a paddle cap for the toggle and a QR plate](/posts/seat-toggle-cap-and-qr-plate/) (2026-12-05)
- [Seat adjust and emergency brake panel: finished and working in DCS](/posts/seat-emer-brake-panel-complete/) (2026-12-03)
- [A small breakout PCB for the seat and brake panel, with all the spare copper milled away](/posts/seat-brake-breakout-pcb/) (2026-11-29)
- [Emergency brake handle: the mockup fits, and a slider that snaps with magnets](/posts/emer-brake-slider-bench-rig/) (2026-11-27)
- [Seat adjust and emergency brake: working out the shape](/posts/seat-emer-brake-shape/) (2026-11-26)
- [A printed deck plate, and the AUX LTS panel in its console](/posts/printed-deck-plate/) (2026-11-25): where the opening for this panel comes from
