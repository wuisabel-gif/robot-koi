# Electronics

![Wiring diagram](wiring.png)

The battery, board, diode and capacitor sit in the sealed tube. One round 5-core cable goes through the PG7 gland to the servos.

| From | To |
|---|---|
| Battery red | 3 A fuse, then the plus line |
| Battery black | Minus line and board GND |
| Fused plus line | 1N5817 diode, then board 5V. The diode's stripe faces 5V |
| 1000 µF 10 V capacitor | Across 5V and GND. Its marked side goes to GND |
| Board D0 | Front servo signal |
| Board D1 | Middle servo signal |
| Board D2 | Rear servo signal |
| Plus line | Red wire of all three servos |
| Minus line | Black or brown wire of all three servos |

The five cores in the cable are D0, D1, D2, plus and minus. The rear servo's lead needs about 150 mm of extra wire.

**Never plug in USB while the battery is connected.**
