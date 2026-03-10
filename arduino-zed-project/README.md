# Potentiometer LED Brightness Controller

A simple Arduino sketch that reads a potentiometer and uses the value to control the brightness of an LED via PWM. Serial output lets you monitor the readings in real time.

Used in a YouTube tutorial showing how to develop for Arduino using the **Zed editor**.

## What it does

- Reads an analog value from a potentiometer on pin `A0` (range 0–1023)
- Inverts the reading so turning the knob one way increases brightness
- Writes the mapped brightness (0–255) to a PWM LED on pin `11`
- Prints the current value to the Serial Monitor only when it changes (dead zone of ±10 to filter noise)

## Circuit

```
Arduino
  A0  ──── middle pin of potentiometer
  11  ──── 220Ω resistor ──── LED (+) ──── GND
  5V  ──── one outer pin of potentiometer
  GND ──── other outer pin of potentiometer
```

> Pin `11` is one of the PWM-capable pins on the Arduino Uno/Nano (marked with `~`).

## Setup with Zed

1. Install Zed: https://zed.dev/
2. Open the `arduino-zed-project` folder:
   ```bash
   zed arduino-zed-project
   ```
3. Make sure `arduino-cli` is installed and your core is set up (see the [root README](../README.md))

## Running Tasks in Zed

Zed has a built-in task runner you can use to compile and upload without leaving the editor.

Open the task picker with:

```
Shift + Alt + T
```

Or via the command palette (`Ctrl + Shift + P`): search for **"task: spawn"**.

## Compile & Upload (optional if using Zed Tasks)

```bash
# Compile
arduino-cli compile --fqbn arduino:avr:uno arduino-zed-project

# Find your port
arduino-cli board list

# Upload (replace /dev/ttyUSB0 with your port)
arduino-cli upload -p /dev/ttyUSB0 --fqbn arduino:avr:uno arduino-zed-project
```

## Serial Monitor

Open the serial monitor after uploading to see live potentiometer readings:

```bash
arduino-cli monitor -p /dev/ttyUSB0 --config baudrate=9600
```

You should see output like:

```
Pot: 512
Pot: 498
Pot: 780
```
