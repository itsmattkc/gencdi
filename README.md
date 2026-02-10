# GenCDi

This adapter lets you use a Sega Genesis controller on a Philips CD-i using off-the-shelf commodity parts, a professionally printed PCB, and a 3D printable case. All files are provided, including source files for the case/PCB.

This project was featured in two of my videos: [Part 1](https://youtu.be/tBSUH1QezjQ) [Part 2](https://youtu.be/gYyx1vXyCr0)

You will need the following parts:
- Arduino Pro Micro
- [8-pin mini-DIN cable](https://www.amazon.com/dp/B0BB1QTF1Y) (cut in half)
- [DB-9 male PCB connectors](https://www.amazon.com/dp/B00C57Y7E6)
- [Flat head #4-40 1/2" screws](https://www.amazon.com/dp/B0FD8SN6DK)
- [Cable strain relief](https://www.amazon.com/dp/B07GTQ561L)

## Instructions

This tutorial assumes you have some familiarity with soldering, Arduinos, and 3D printing. If you don't, you should probably read up on those first.

- Flash the firmware onto the Arduino. The easiest way is probably to acquire the Arduino IDE and flash the source file provided.
  - You will need the following libraries:
    - [SegaController](https://github.com/jonthysell/SegaController)
    - [cdi-controller-library](https://github.com/TwBurn/cdi-controller-library)
- Get the PCB gerbers manufactured. I recommend [PCBWay](https://www.pcbway.com/)
- Cut the 8-pin mini-DIN cable in half. You only need one half per adapter, so with one cable you can actually make two.
- If you are using the provided case design, add the strain relief to the half-cable now. It may be a tight squeeze, but it should go through.
- Solder the mini-DIN wires to the board. You only need to use four of the wires. From left-to-right (square on the right), the wires to solder are:
  - RTS (blue)
  - RXD (brown)
  - +5V (purple)
  - GND (yellow)

  **NOTE:** If you're using a different cable or otherwise the colors are not helpful, you will need to consult a CD-i pinout and use a multimeter to determine which wires correspond to the above pins.

  **NOTE:** After soldering the cable in, I recommend trimming the four unused wires to keep them out of the way.
- Solder the Arduino onto the PCB. The USB port should be facing the mini-DIN cable.
- Solder the DB-9 connector. You may need to bend the outer structural pins to line up with the PCB holes, but this is completely fine.
- If everything went well, the adapter should now be functional.
- 3D print the case. There is a top half and a bottom half. The exact directions will depend on your 3D printer.
- Remove the screw nuts from the DB-9 connector. The outer plate will want to come off, so you'll have to hold it in place.
- Place board flat in bottom case. Slide top case in, it should slide neatly between the bottom case and the loose DB-9 plate, helping to hold it in place.
- Screw 4x #4-40 screws, two into the DB-9 screw holes, securing one side, and two into the bottom, securing the other side.

  **NOTE:** When screwing the bottom screws, you should squeeze the case pieces together to apply pressure and force the screws to bite into the top case.
- Done!
