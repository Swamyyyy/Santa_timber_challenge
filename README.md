# 🎅 Santa's Timber Challenge

A Christmas-themed browser chopping game controlled by an Arduino Nano and two physical push buttons.

## Repository structure

```text
Santas_Timber_Challenge/
├── arduino/
│   └── Santas_Timber_Controller.ino
├── web/
│   └── index.html
└── README.md
```

## Hardware

- Arduino Nano
- 2 × momentary push buttons
- USB cable
- Jumper wires

### Wiring

| Button | Arduino pin | Other button terminal |
|---|---|---|
| Left | D2 | GND |
| Right | D3 | GND |

The sketch uses `INPUT_PULLUP`, so external pull-up resistors are not required.

## Upload Arduino code

1. Open `arduino/Santas_Timber_Controller.ino` in Arduino IDE.
2. Select **Arduino Nano** under Tools → Board.
3. Select the correct processor/bootloader option for your Nano.
4. Select the correct COM port.
5. Upload the sketch.
6. Open Serial Monitor at **9600 baud** to test. Pressing the left button should print `LEFT`; the right button should print `RIGHT`.
7. Close Serial Monitor before connecting the game, because only one application can normally use the serial port at a time.

## Run the game

### Recommended: local server

Web Serial requires a secure context. `localhost` is allowed.

1. Install Python 3 if it is not already installed.
2. Open a terminal in the `web` folder.
3. Run:

   ```bash
   python -m http.server 8000
   ```

4. Open Chrome or Microsoft Edge and visit:

   `http://localhost:8000`

5. Click **Start Challenge**.
6. Click **Connect Arduino**, select the Nano's serial port, and allow access.
7. Use the physical buttons to chop.

You can also play without hardware using the left/right arrow keys, A/D keys, or on-screen buttons.

### GitHub Pages

The game can be played with keyboard/on-screen controls on GitHub Pages. Browser serial access to a USB Arduino is best run from `http://localhost` or a trusted HTTPS host and may be limited by browser/device permissions.

## Gameplay

- Each successful chop increases the score.
- Santa moves to the side selected by the player.
- A branch on that side causes a collision and ends the round.
- Survive for 30 seconds to finish the challenge.
- Best score is saved in the browser's local storage.

## Troubleshooting

- **No serial option:** use desktop Chrome or Edge, not a mobile browser.
- **Port is busy:** close Arduino IDE Serial Monitor and other serial applications.
- **Wrong button action:** verify D2/D3 wiring and GND.
- **No response:** check the selected COM port and ensure the Arduino sketch is uploaded at 9600 baud.
- **Page won't open:** use the local server instructions above rather than opening the HTML file directly.

## License

MIT — see `LICENSE` if you add one before publishing.
