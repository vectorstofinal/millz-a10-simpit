---
title: "Two small parts for the seat panel: a paddle cap for the toggle and a QR plate"
date: 2026-12-05
summary: "A printed two-piece cap turns the seat switch's plain round lever into a ribbed paddle, and a 28 x 31 mm engraved plate under the box links to the panel's page. The cap took three versions. The one that felt too loose dry was the one that worked once hot glue went in."
tags: [panels, 3d-printing, laser, acrylic, console]
files: [seat-toggle-cap-stl]
hero: /img/seat-toggle-cap-fitted.jpg
heroAlt: "A gray ribbed paddle cap on the seat switch, between the SEAT UP and DOWN legends"
---

<div class="bottom-line">The <a href="/panels/seat-emer-brake/">seat adjust and emergency brake panel</a> got its last two parts. The seat switch now has a printed paddle cap, in two halves held on with hot glue, and it stays put and doesn't twist when I work the switch. Under the box is a small engraved QR plate that links to the panel's page. The lesson from the cap: a glued socket needs room for the glue. The version that fit closely stood open once glue was in it, and the version that rattled dry closed up and held.</div>

<figure>
  <img src="/img/seat-toggle-cap-fitted.jpg" alt="Close view of the seat switch panel on the angled face of the black printed box. A gray printed paddle cap with five raised ribs sits on the toggle between the engraved SEAT UP and DOWN legends, with HOLD down the side. The seam between the cap's two halves runs along its edge." width="1200" height="1600" style="max-width:520px" />
  <figcaption>The cap on the seat switch. The line along its side is the joint between the two halves.</figcaption>
</figure>

## The paddle cap

The seat switch is a spring-return toggle with a plain round lever. I wanted a ribbed paddle on it, closer to the switch in the airplane.

The lever is 6 mm across at the tip, 4 mm at the base, and 17.5 mm long from the panel face. Because it is fattest at the tip, a one-piece cap that pushes on can only grip the tip, and it would rock. So the cap is two identical halves that close around the lever like a clamshell, with a socket that follows the taper. Print the same part twice.

<figure>
  <img src="/img/seat-toggle-cap-v3.png" alt="Three renders of the printed cap in black: the closed cap seen from its lower end with the round socket opening, one half lying as printed with its ribbed outer face up, and the same half turned over to show the tapered half-round socket" width="1235" height="494" />
  <figcaption>The model of the version that ended up on the panel. Each half prints with its flat split face on the bed and the ribs up, with no supports.</figcaption>
</figure>

I printed it on the Bambu Lab H2D with the 0.2 mm nozzle at 0.1 mm layers, which is what keeps the ribs crisp on a part this small. Printing took about 30 minutes. It needed a brim, because the part liked to let go of the bed without one. The brim came off easily.

It took three versions:

| Version | Change | Result |
|---|---|---|
| 1 | Socket 0.05 mm bigger than the lever all round | The pocket shape was right, but the halves stood about 2 mm apart on the lever |
| 2 | Clearance opened to 0.2 mm, and the socket's edges at the split face relieved | With hot glue in it, the halves still ended up with a gap |
| 3 | Version 2, plus the socket 1 mm deeper in each half. The cap goes from 8 mm thick to 10 | Dry, the halves closed but the cap was sloppy. With hot glue it worked well |

I had two explanations for version 1's gap. Either the pocket was simply too shallow, or the first printed layers had spread on the bed and narrowed the socket's mouth, which holds a round lever out of a half-round socket by a surprising amount. Version 3 was the fix for the first and version 2 for the second. I never got a clean answer on which was right, because by the time version 2 went on I had changed two other things.

**I filed the lever.** A little off the top and bottom gives it two flat spots and makes room for the cap. A round lever in a round socket has nothing to stop the cap turning, and the flats give the glue something to lock against.

**I used hot glue.** In version 2's close-fitting socket the glue had nowhere to go, and it held the halves apart. Version 3's extra depth turned out to be the right amount of room for it. The glue fills the space and takes up the play.

The switch still has plenty of room to throw both ways with the cap on.

Things I'd keep in mind for the next one:

- **Leave space for the glue.** If a part will be held with hot glue, about 1 mm of room in the socket is not too much.
- **Hot glue comes off again.** The cap is wider than the hole in the acrylic, so it has to come off before the panel layers can. That was the reason for not using something permanent.
- **The file is sized for my lever.** If yours has a different taper, the socket won't match.

<stl-viewer src="/files/seat-emer-brake/seat-toggle-cap-v3-half.stl" label="Seat toggle paddle cap, one half" color="#c8ccc8"></stl-viewer>

## The QR plate

Like [AUX LTS](/panels/aux-lts/), this panel carries a QR code that opens its page on this site, so the pinout and the take-apart steps are one scan away when it is buried in the console.

AUX LTS has a 41.6 mm square plate in a recess in its back case. This panel has no back case, and the only free flat area is on the underside of the box, inside the opening in the deck plate. So the plate shrank to 28 x 31 mm and is glued flat onto the underside.

<figure>
  <img src="/img/seat-emer-brake-qr-plate.png" style="max-width:340px" alt="Artwork for the plate: a black rounded rectangle with EMER BRAKE in white cockpit lettering across the top, a QR code in the middle and the MillzShop wordmark across the bottom" width="1120" height="1240" />
  <figcaption>The artwork. White is what the laser engraves through the black paint.</figcaption>
</figure>

It is white acrylic painted black, engraved with the usual legend settings from the [settings page](/settings/) and then cut out. Two things on it are smaller than anything I had engraved before, and both worked first time:

- **QR squares of 0.57 mm.** The AUX LTS plate's were 0.75 mm. It scans without any trouble.
- **The shop wordmark at 25 mm wide.** The letters in SHOP are about 1.6 mm tall and the line of the box around them is about 0.3 mm.

That gives me a size I know works for the small plates on the panels still to come.
