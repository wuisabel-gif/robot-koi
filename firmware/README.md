# Firmware

[`robot_koi/robot_koi.ino`](robot_koi/robot_koi.ino) waits 3 minutes, swims for 10 minutes, then switches the servos off.

## Upload

1. In the Arduino IDE settings, add this boards address:
   `https://github.com/earlephilhower/arduino-pico/releases/download/global/package_rp2040_index.json`
2. In Boards Manager, install **Raspberry Pi Pico/RP2040**.
3. Pick the board **Seeed XIAO RP2040**.
4. Disconnect the battery, plug in USB and press Upload.

Set `TRIM` so the tail hangs straight. `SWING` and `SPEED` change how it swims.

## Test on a computer

```sh
./test/run.sh
```

It needs a C++ compiler. It checks the start delay, the stop time and that no servo is told to go past 20°. It uses a stand-in for the servo library, so it does not replace a test on the real board.
