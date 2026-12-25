[Tobo Imager](../README.md) › Install

<!-- Generated from manual/manual_en.md by tools/make_docs.py. Change the source, not this file. -->

## Install

1. Download `ToboImager_0.1.4_win64.zip` from the [latest release](https://github.com/tobokegao/ToboImager/releases/latest) and unzip it.
2. Copy the folder `Tobo Imager.vst3` (the whole folder, not only the file inside it) to `C:\Program Files\Common Files\VST3\`.
3. Start your DAW and let it scan for new plugins. In REAPER: `Options` > `Preferences` > `Plug-ins` > `VST` > `Re-scan`.
4. The plugin is listed as **Tobo Imager** (by Tobokegao).

To update, close the DAW and replace the folder with the new one. To uninstall, delete the folder. The plugin writes nothing else to the PC: its settings are saved in the project of the DAW.

The plugin needs no installer and no extra runtime. It is not code-signed. The plugin does not connect to the internet, and it does not read or write files of its own. (JUCE, the framework it is built with, links the networking libraries of Windows, but the plugin does not use them.)

---

← [Features](features.md)   |   [Contents](../README.md#documentation)   |   [Quick start](quick-start.md) →
