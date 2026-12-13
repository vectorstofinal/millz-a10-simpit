---
title: "Intercom panel: wired, stacked and working in DCS"
date: 2026-12-13
summary: "Twenty-five signal leads plugged straight into an Arduino Mega, a test sketch that proved every one of them before DCS was involved, a few things I'd do differently when fastening the layers, and then the DCS-BIOS sketch: everything worked on the first run except one knob that turned backwards."
tags: [panels, wiring, arduino, dcs-bios, testing, electronics, console]
files: [intercom-dcsbios-ino, intercom-wiring-test-ino, intercom-pin-table-pdf]
hero: /img/intercom-stacked-wired.jpg
heroAlt: "The Intercom panel assembled on the bench, plugged in by USB"
---

<div class="bottom-line">The Intercom panel works in DCS. Every control is wired with plug-in leads straight into the headers of its own Arduino Mega, with no PCB and no shield. A plain test sketch proved all of the wiring first, so when the DCS-BIOS sketch went on, everything worked on the first run except the master volume, which turned backwards and took a one-line fix. The three acrylic layers are fastened together. What's left is mechanical: knobs, the back case and edge paint. (The knobs went on later the same day; photo at the end.)</div>

<figure>
  <img src="/img/intercom-stacked-wired.jpg" alt="The Intercom panel on a wooden bench, all three layers fastened together, with white legends on a black face. Bare metal pot shafts stick up at INT, FM, VHF, UHF, IFF, ILS, TCN and HM. The AIM position has a black printed knob with a white line. The selector disc with INT, FM, VHF and HF is in place with a bare shaft in its center, and the CALL button is fitted and all black. A braided USB cable runs from under the panel. A red printed nut driver and loose washers lie on the bench behind it." width="1600" height="1530" />
  <figcaption>Stacked, wired and plugged in. One of the new small knobs is on AIM. The red tool behind it is one of my printed nut drivers.</figcaption>
</figure>

## No PCB on this one

The [last post](/posts/intercom-panel-backlight-and-knobs/) ended with the acrylic cut and the backlight working. This one is the electrical half.

This panel has its own Arduino Mega hanging behind it on a hinged cradle, and I decided against a shield or a PCB. Every control gets leads with male Dupont pins on the far end, and those plug straight into the Mega's own header sockets. Any control can come out without desoldering anything.

Each of the nine push-pull pots gets four leads:

| Lead | From | To |
|---|---|---|
| Red | One outer pot lug | 5 V |
| Black | The other outer pot lug, with a short jumper to the switch's middle lug | Ground |
| Wiper | Middle pot lug | An analog pin |
| Switch | The switch lug that connects when the knob is pulled | A digital pin |

VOL is a plain pot with three leads. The selector has one ground and five position leads, and CALL has two.

That is 25 signal leads, plus a red and a black from almost every control. The power leads were what turned it into a rat's nest first, so they don't go to the Mega at all. Two strips of header sockets, one for 5 V and one for ground, are glued to the printed hanger beams behind the panel. Every red and black lead plugs into its strip, and only one lead from each strip goes on to the Mega.

<figure>
  <img src="/img/intercom-mega-cradle-wired.jpg" alt="Looking into the end of the orange printed cradle. The Arduino Mega lies in it with its USB-C socket and black power jack at the near end, and a tangle of colored jumper wires comes down from the panel above into the Mega's headers. Two loose leads with Dupont pins hang out to the sides." loading="lazy" width="1600" height="1280" />
  <figcaption>The Mega in its cradle, part way through. The space above it fills up with wire quickly.</figcaption>
</figure>

## The order matters

I had the standoffs, hanger beams and cradle all assembled on the base before I wired anything, and it all went together fine. Then I went to fit the pots and they wouldn't go in. The beams sit 32 mm behind the base, right over both rows of pots, and a pot is 27 mm deep and has to come in from behind.

So the order is fixed: standoff posts first, then all the pots, wired and tested, then the beams, then the cradle. It also means swapping a pot later starts with taking a beam off. On the next panel I'll check that every control can go in and out with the structure in place, before I print the structure.

## Prove the wiring before DCS

I didn't want my first sign of a wiring mistake to be a knob in the sim not moving, with DCS, the DCS-BIOS bridge and a new sketch all in the way. So before any of that, the Mega ran a plain test sketch with no libraries. It prints a line in the Serial Monitor whenever anything changes: a pot's name and reading as it turns, PULLED or pushed for each switch, the selector position, CALL pressed or released.

I wired one row, tested it, and moved on. The top row came up right the first time. What the test caught along the way:

- **The pots read backwards.** As I'd wired them, turning clockwise counted down. That is the same on all nine push-pull pots, so it is fixed in software and not with a soldering iron.
- **A dead CALL button.** The button itself checked out on the meter. Its ground lead was plugged into the 5 V strip. No harm done, because an input with its pull-up on just sees 5 V as "not pressed", but it would have been a confusing one to find from inside the sim.
- **The selector reports "no position" for an instant between clicks.** That is normal for this kind of rotary, and the DCS-BIOS code for a multi-position switch ignores it and keeps the last position.

I printed the pin list as a one-page table with a "tested" box on every line, and wrote each wire's color on it as I went. That sheet stays with the panel, and the finished version is in the downloads below.

## Leave gaps between the pins

My first pin plan packed everything together: ten analog pins in a row and fifteen digital pins in one block. Electrically that's fine. Physically it's a wall of identical black plugs, and getting one particular lead in or out of the middle of it is miserable.

For the leads I hadn't plugged in yet, I spread them out. The selector went to every other pin, 34 through 42, and CALL sits on its own at 50. From now on that's the rule whenever leads go straight into Arduino headers: use the spare pins as spacing.

One more thing about the Mega's double-row end header: the pair at one end is 5 V and the pair at the other end is ground, and on a clone the printed numbers don't always line up with the holes. Counting pairs from the end is safer than reading the silkscreen.

## Backlight power stays separate

The two LED strips run on 12 V and have nothing to do with this Mega. The dimming for the whole console happens upstream, in the console's controller box, so all this panel needs is a two-wire feed.

I looked at mounting a barrel jack on the cradle next to the USB socket. It could be made to fit, with about half a millimeter to spare. A loose jack on a short pigtail does the same job with no bracket, so that is what it gets, coming out through the same opening as the USB cable. It will be labeled, because the same plug also fits the Mega's own power jack, and 12 V for LEDs shouldn't end up there by accident.

## Fastening the layers

Most of the hardware on this panel only grips the base layer: the pot and selector nuts sit in pockets in the middle layer, under the top. What actually clamps the three layers together is two M3 screws that go through all of them, with nuts behind the base.

Getting those two small nuts started behind the base, in among the pots and wires, was the fiddliest job of the day. On future panels those nuts will sit in pockets where they can be glued in ahead of time.

The CALL button was the other puzzle. Its nut is captive in a hex pocket in the middle layer, where no tool can reach it once the top is on, so the button body is what has to turn. With leads soldered to its lugs that sounds like a problem, and it isn't: unplug the button's two leads at the far end, feed them through the hole, and spin the button in by hand. The loose leads just go round with it. Then plug them back in.

## Into DCS

With the wiring proven, the DCS-BIOS sketch is short: one line per control.

```cpp
const bool POT_REVERSE = true;

DcsBios::Potentiometer intIntVol("INT_INT_VOL", A0, POT_REVERSE);
DcsBios::Switch2Pos intIntUnmute("INT_INT_UNMUTE", 22);
// ...the same pair for FM, VHF, UHF, AIM, IFF, ILS and TCN

DcsBios::Switch2Pos intHm("INT_HM", 30);
DcsBios::Potentiometer intVol("INT_VOL", A9, false);

const byte intModePins[5] = {34, 36, 38, 40, 42};
DcsBios::SwitchMultiPos intMode("INT_MODE", intModePins, 5);

DcsBios::Switch2Pos intCall("INT_CALL", 50);
```

I loaded it, started the sim, and went through every control: each knob from stop to stop, each one pulled, the selector through all five positions, and CALL. It all worked except the big VOL knob, which ran backwards. That pot isn't a push-pull one, and I'd wired its 5 V and ground the other way round from the rest. The fix was changing its `true` to `false`.

Two things I learned about the panel from the sim side:

- **HM has no volume.** In the sim, HM is only an on/off switch. My HM knob's pull switch does that job, and turning it does nothing.
- **The selector has a fifth position** past HF with no label. The rotary's stop is set for five so it matches.

Both sketches are below. The test sketch is specific to this panel's pins, but the idea carries to anything: print every change, and prove the wiring with nothing else in the way.

## Where it stands

Updated the same afternoon, after the knobs went on:

<figure>
  <img src="/img/intercom-knobs-fitted.jpg" alt="The Intercom panel on the bench with every knob fitted: nine small black hourglass knobs with white index lines, a larger VOL knob, the bar-shaped selector knob on its legend disc, a winged dummy cap on each side of the selector, and the all-black CALL button. The panel sits on a clear printed back case with a braided USB cable coming out of its end." loading="lazy" width="1600" height="1190" />
  <figcaption>Every knob on, a few hours later.</figcaption>
</figure>

- All controls: wired, tested and working in DCS.
- Acrylic layers: fastened together.
- Selector knob: on. I sawed the switch's plastic shaft off 14 mm above the panel face with a fine saw, and the knob and its legend disc went on as one glued piece.
- Small knobs: all nine hourglass knobs are on, and the two dummy caps beside the selector.
- VOL knob: on, but loose on its shaft. A tighter one is next.
- Backlight: working from a bench supply. The pigtail jack still to make up.
- Back case: a first one is printed, in clear.
- Edge paint: last.

The [panel page](/panels/intercom/) now has the full pin list, wire colors and the code.
