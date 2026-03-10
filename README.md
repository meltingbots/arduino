# Arduino Examples

A collection of Arduino sketches used in my YouTube tutorials. Each project lives in its own folder and can be opened with the IDE of your choice.

## Prerequisites

You need the Arduino CLI to compile and upload sketches from the terminal (required if you're using a non-official IDE like Zed, VS Code, Neovim, etc.).

### Option A — Install with mise (recommended)

[mise](https://mise.jdx.dev/) is a polyglot tool version manager. If you have it installed, just run:

```bash
mise install
```

This will install `arduino-cli` and `python` at the versions pinned in `mise.toml`.

### Option B — Install arduino-cli manually

Follow the official guide: https://arduino.github.io/arduino-cli/latest/installation/

## First-time arduino-cli setup

After installing, initialize the config and install your board core:

```bash
# Create default config
arduino-cli config init

# Update the board index
arduino-cli core update-index

# Install the AVR core (Arduino Uno, Nano, Mega...)
arduino-cli core install arduino:avr
```

## Uploading a sketch

1. Connect your board via USB
2. Find the port:
   ```bash
   arduino-cli board list
   ```
3. Compile and upload (replace values as needed):
   ```bash
   arduino-cli compile --fqbn arduino:avr:uno <sketch-folder>
   arduino-cli upload -p /dev/ttyUSB0 --fqbn arduino:avr:uno <sketch-folder>
   ```

## IDE Support

These sketches work with any IDE. Pick what you're comfortable with:

| IDE | Notes |
|-----|-------|
| [Arduino IDE](https://www.arduino.cc/en/software) | Official IDE, simplest setup |
| [Zed](https://zed.dev/) | Fast modern editor, used in some tutorials |
| [VS Code](https://code.visualstudio.com/) | Use the Arduino or PlatformIO extension |
| [CLion](https://www.jetbrains.com/clion/) | Full C/C++ IDE with CMake support |
| [Neovim / Vim](https://neovim.io/) | Use clangd + arduino-cli for LSP |

## Projects

| Folder | Description |
|--------|-------------|
| [arduino-zed-project](./arduino-zed-project/) | Potentiometer controls LED brightness via PWM |

## License

Feel free to use and modify these examples for your own projects.
