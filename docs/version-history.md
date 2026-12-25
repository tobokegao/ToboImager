[Tobo Imager](../README.md) › Version history

<!-- Generated from manual/manual_en.md by tools/make_docs.py. Change the source, not this file. -->

## Version history

### 0.1.4 (2026-12-25)

- Fixed the timing of the bypassed sound with the FVN type. In DAWs that keep running a bypassed plugin, the sound came out too early by the reported latency (33 ms at 48 kHz).
- Bypassing from the DAW now uses a crossfade of 12 ms, so it does not click.
- With the FVN type, the filter is now rebuilt in the background during playback. Before, turning a knob could make the sound drop out at high sample rates with small buffers.

### 0.1.3 (2026-11-17)

- Set the meter buttons back to the width they had before 0.1.2. With the wider buttons, the space to their left and right no longer matched the space above them.

### 0.1.2 (2026-11-17)

- Added a small icon to the left of the name on the meter buttons (GONIO, POLAR, LEVEL) and on the MONITOR buttons (STEREO, MID, SIDE, DELTA), so you can tell them apart without reading the names.
- Made the line that shows the STEREOIZE amount in the spectrum display darker.
- Made the meter and MONITOR buttons slightly wider.

### 0.1.1 (2026-11-17)

- Fixed the power symbol on the band headers. At the 2x size, its vertical bar sat half a pixel to the left of the centre of the ring. At the 1.25x, 1.5x and 2x sizes, the bottom of the ring was fainter than the rest.

### 0.1.0 (2026-11-17)

- First release.

---

← [License and credits](license-and-credits.md)   |   [Contents](../README.md#documentation)
