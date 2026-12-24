# Build steps

The interactive version, with animations, is the **Build it** tab in `cad/source/build_it.tab.txt`.

**Nobody has built this yet.** Have someone who knows electronics check the wiring before the battery goes on.

## Before you print

### Measure your servo first

Do this before you print the brackets.

From the servo's base to the underside of its lugs should be 23.85 mm.

The lugs' screw slots should be 35.3 mm apart.

If yours differ, set both sizes in the Servo bracket part.

## Print

### Print one bracket as a test

Print a single bracket and a pivot pin first.

The servo should drop in by hand, its lugs flat on both ends, with its lead lying in the channel underneath. The pin should turn freely in tail piece 1's lower hole once that is printed.

If it is tight or loose, change the bracket's sizes and print it again. Then print the other two.

### Print the hollow pieces

They stand on their open back ends, as laid out in the print file. Keep its supports on.

### Pull out the supports

The print needs supports only under the flat inner wall.

Reach in from the open back and pull them out.

Clear the screw holes and the window too.

## Tools

- Bambu A1, P1 or X1 printer
- Calipers
- Kitchen scale, 1 g steps
- Servo tester
- Soldering iron and solder
- Wire strippers
- Heat gun or lighter
- Drill with a step bit to 12.5 mm
- Two 17 mm wrenches
- 13 mm wrench
- 5 mm hex key
- PH00 and 2.5 mm hex screwdrivers, 120 mm long
- Craft knife
- 120-grit sandpaper
- Computer
- Bathtub or deep tub

## Assemble

### 1. Load the swimming program

Use the program robot_koi.ino that comes with this design. Keep it in a folder named robot_koi.

Install the free Arduino IDE. In its settings, add this address for more boards:

https://github.com/earlephilhower/arduino-pico/releases/download/global/package_rp2040_index.json

In Boards Manager, install Raspberry Pi Pico/RP2040. Pick the board Seeed XIAO RP2040. The Servo library comes with it.

Plug the bare board in by USB, with no battery connected, and press Upload. If no port shows, hold the board's B button while you plug it in.

The program waits 3 minutes, builds up to full swing over 2 seconds, wanders for 10 minutes, then switches the servos off so the fish can float up.

It is meant to keep every joint within 20° of center, trim included.

### 2. Drill the tube's cap

Unscrew the cap and rest it on scrap wood.

Drill a 12.5 mm hole through its center with a step bit, slowly.

Scrape both faces around the hole smooth and flat. The gland's rubber washer seals there.

### 3. Fit the cable gland

Put the gland through from inside the cap, with its rubber washer against the inside face. Its lock nut goes outside.

Tighten the two with 17 mm wrenches until the washer bulges slightly. Stop before the cap bends.

### 4. Clamp the cable in the gland

Cut 400 mm of the 5-core cable. Strip 70 mm of jacket from one end and 250 mm from the other.

Push it through the gland so the short cores are inside the cap, and 8 mm of whole jacket shows outside.

Tighten the gland's inner nut until its rubber grips the cable all round and you can't pull it.

### 5. Seal the cable's wet end

Water could creep into the tube along the inside of the cable, so close its outer end.

Work epoxy in between the cores where the jacket stops.

Slide the 9 mm heat-shrink over that end and the jacket, and shrink it until glue shows.

Leave it for 24 hours.

### 6. Leak-test the empty tube

Do this before any electronics go in.

Put dry tissue in the tube, grease the cap's thread and screw it on tight.

Tie on about 150 g and sink it 30 cm deep for an hour. Keep the cores' ends out of the water.

If the tissue is damp, tighten the gland and cap, then repeat.

### 7. Solder the wires to the board

Work on the cores inside the cap. Write down which color does which job.

Three are signals: D0 is the front servo, D1 the middle, D2 the rear. The other two are plus and minus.

Battery socket: red goes through the 3 A fuse to plus. Black goes to minus and to GND.

Diode: from fused red to 5V, stripe toward 5V.

Capacitor: across 5V and GND, its marked side to GND.

Cover every joint with heat-shrink. Never plug in USB while the battery is connected.

### 8. Lengthen the rear servo's lead

A Savox lead is about 200 mm long, which leaves almost no slack from the rear joint.

Cut off its plug and solder on 150 mm of silicone wire, color to color.

Cover each joint with glue-lined heat-shrink. Stagger them so the lead stays thin.

### 9. Screw the servos into their brackets

The lengthened one goes in the rear bracket.

Lay the lead in the channel, pointing forward, then lower the servo in with its shaft over the pin hole.

Drive two M2 × 8 screws down through the lugs, each with a washer.

### 10. Center the servos, fit the horns

Connect each servo to the servo tester, powered by the battery pack, and press its center button.

Push the round horn on with two of its holes straight out to the sides.

Leave the center screw out for now, and don't turn the shaft again.

Touch the lengthened lead's bare ends to the tester with clips, plus and minus the right way round.

### 11. Bolt a servo into the front body

Feed the servo's lead through the small opening in the inner wall, from the back.

Set the bracket against the back of that wall, servo shaft up.

Drive four M3 × 8 screws from the front, through the wall into the bracket.

A long screwdriver reaches in through the open front.

### 12. Bolt a servo into tail piece 1

Feed the servo's lead through the small opening in the inner wall, from the back.

Set the bracket against the back of that wall, servo shaft up.

Drive four M3 × 8 screws from the front, through the wall into the bracket.

### 13. Bolt a servo into tail piece 2

Feed the servo's lead through the small opening in the inner wall, from the back.

Set the bracket against the back of that wall, servo shaft up.

Drive four M3 × 8 screws from the front, through the wall into the bracket.

### 14. Glue foam into the tail

Build up the pads from layers of EVA foam. Tail piece 1 takes two, 32 mm long and up to 17 mm thick. Tail piece 2 takes two, 24 mm long and 7 mm thick.

Trim them to the curve and glue one to each side wall, clear of the servo.

Tail piece 1 also takes a flat block, 26 × 38 × 6 mm, on its inner wall above the lead.

They must not touch the next piece when it swings.

### 15. Screw in the belly weights

Turn tail piece 1 over. Drive four M10 × 12 set screws into its belly with a 5 mm hex key, until they sit just inside.

They cut their own thread, so keep them straight and go slowly.

They come out again from outside, to make up for water that soaks into the prints.

### 16. Bolt on the tail fin

Slide the fin into the slot in tail piece 3.

Put two M3 × 20 nylon screws through from the side, with nylon nuts. Nylon keeps the tail light.

Stop when they're snug, then put a dab of epoxy on each nut.

### 17. Join tail piece 3 to tail piece 2

Start at the tail.

Slide it on straight until the horn's holes show through the two small holes on top.

Drive two M2 × 8 screws down into the horn.

Fit the servo's own center screw through the middle hole.

Push a pivot pin in from below. Fix it with one M3 × 12.

The joint must swing freely by hand, about 20° each way. If the pin is tight, sand it.

### 18. Join tail piece 2 to tail piece 1

Feed the rear servo's lead forward through tail piece 1's small opening as you go.

Slide it on straight until the horn's holes show through the two small holes on top.

Drive two M2 × 8 screws down into the horn.

Fit the servo's own center screw through the middle hole.

Push a pivot pin in from below. Fix it with one M3 × 12.

The joint must swing freely by hand, about 20° each way. If the pin is tight, sand it.

### 19. Join tail piece 1 to the front body

Feed both tail leads forward through the front body's small opening as you go.

Slide it on straight until the horn's holes show through the two small holes on top.

Drive two M2 × 8 screws down into the horn.

Fit the servo's own center screw through the middle hole.

Push a pivot pin in from below. Fix it with one M3 × 12.

The joint must swing freely by hand, about 20° each way. If the pin is tight, sand it.

### 20. Glue in the eyes and top fin

Mix a little epoxy.

Push the eyes' pegs into the nose, and set the top fin in its slot.

Wipe off any that squeezes out. Leave it for 24 hours.

### 21. Fill the front with foam

Cut the front blocks and low blocks from XPS, 98 mm and 78 mm long. Cut the liners from two layers of 4 mm EVA, 53 × 55 mm.

Weigh nothing yet, but cut them slightly full, since it's easier to shave than to add.

Slide them in along the ribs: big blocks high, liners outside them, small blocks low.

Don't glue the front blocks until the koi is balanced.

### 22. Screw in the ballast bolts

Spin seven M8 nuts onto each bolt, close behind its head.

Screw the bolts into the two low posts until about 15 mm of thread is in. Go slowly, since the plastic is stiff.

The nuts are the fine balance: add, take off or wind them along.

### 23. Join the servo leads

Pull the three leads out through the front body.

Leave 15 mm of slack at every joint of the tail, and swing each joint fully to check that nothing pulls.

Cut off the plugs. Join the three reds to the plus core and the three blacks or browns to the minus core. Join each remaining color to that servo's signal core.

Slide on heat-shrink, solder, then shrink it until glue shows at both ends.

### 24. Test it dry

Hold the fish up by its front body and plug in the battery.

The tail should center, wait 3 minutes, then build up to a smooth wag, without rubbing or pulling a wire.

Unplug the battery.

If a joint sat off center, change its number in TRIM near the top of the program, in degrees, front servo first. If it needs more than 2°, move that servo's horn by a tooth first.

Upload by USB with the battery unplugged, then test again.

### 25. Load and close the tube

Charge the battery first, always outside the tube. Sealed-in cells can build up gas.

Put in the battery, the board and a silica gel packet, and plug the battery in. The 3 minutes start now: time to close the tube and do the next two steps. Then keep fingers clear of the tail.

Grease the thread. Hold the cap still and turn the tube, so the cable doesn't twist.

### 26. Slide in the tube, fit the nose

Slide the tube in, pointed end first.

Fold the thin cores back beside the tube. Don't bend the thick jacket.

Push the nose over the collar.

Drive one M3 × 12 screw into each side.

### 27. Screw on the side fins

One M3 × 16 screw each.

Tilt both the same, front edge about 8° down. That tilt is meant to pull the koi under as it swims.

More tilt dives deeper.

### 28. Balance it in a bath

Weigh the prints dry before you build, if you can. Soaked prints are heavier, so leave the finished fish in water overnight, then balance it wet.

Battery unplugged, tube sealed and in place. Hold it under, let it fill, and shake out the bubbles.

Sinks: take out the belly set screws first, in pairs. All four give about 17 g.

Still sinks: take a pair of nuts off the bolts. Each pair gives about 9 g, but lifts the nose.

Floats high: shave the front foam blocks.

Nose low: wind all the nuts back toward the tail. They can tilt it by about 15°.

Stop when it lies level and floats up slowly with only the top fin showing. Then glue the front blocks in.

If the prints soak up more than about 25 g, no setting here levels it. Dry them, spray on more coats, and try again.

### 29. Take its first swim

Use clear, shallow, still water that you can reach across, and stay with it.

It has no sensors, so it will bump into walls and could snag on plants or drains.

After 5 minutes, take it out and check the tube. If there is any water inside, unplug the battery, then tighten the gland and cap and leak-test it again.

Lift it by the front body with both hands, never by the tail. Full of water it weighs over a kilogram, and the rear joints aren't made for that.

### 30. Look after it

After each day's use, unplug the battery and take it out to charge.

Rinse the fish and let it dry with the nose off.

Grease the cap's thread again, and look for water in the tube every time.

Check that the gland still grips the cable. If the koi starts to sink, it has soaked up more water, so take out a pair of belly set screws.
