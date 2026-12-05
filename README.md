# Replay Demo

**Replay Demo** by deadkidsong on the Nintendo 3DS. The game's own ActionScript, translated to C with [FlashPorter](https://github.com/flashporter/flashporter).

## Play

Copy `replaydemo.3dsx` to `SD:/3ds/` and start it from the Homebrew Launcher, or install `replaydemo.cia` with FBI and start it from the HOME menu. Sound needs `SD:/3ds/dspfirm.cdc` (dumped from your own console). Saves go to `SD:/3ds/replaydemo/`.

START + SELECT leaves the game.

## Build

```
python engine/tools/port.py build        release/replaydemo.3dsx
python engine/tools/port.py cia          release/replaydemo.cia (needs makerom and bannertool)
```

Needs devkitPro (3ds-dev), Python 3.9 or newer and Pillow.

`engine/`, `generated/`, `assets/` and `flashporter.lock` are written by FlashPorter: changes made there by hand are lost. The game's own files are `original/` (its source), `port/` (functions replaced on the 3DS), `home/` (icon and banner), `tests/` and `port.json`.

## Source

Original game: deadkidsong/Flixel_Replay_DEMO.

No license came with the original game: the rights are its authors'.
