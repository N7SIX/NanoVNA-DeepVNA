# Dude Tested firmware changelog

## DT-1.17 (4" NanoVNA-H4)
Fixes only, no new features. Most of them came from KJ5HST's review of the H4
build (issues #120 to #130).
- **Fixed: installing over the stock firmware erased the factory calibration**
  (issue #127). The DT-1.16 file was slightly too big and ran into the place
  where the stock firmware keeps its first saved calibration. The file now
  ends before it, and the build stops if it ever grows past that point. If
  DT-1.16 cost you the factory calibration and you kept the backup from the
  install steps: flash the backup, then DT-1.17, and it is imported.
- **Fixed: importing from stock could lose calibrations.** Stock slots were
  erased before they had been read (issue #120), and the stock firmware's
  delay, offset and TDR settings came across with them (issue #121).
- **"This band only" no longer overwrites another band's calibration without
  asking** (issue #129). It picks a free slot first. When it has to replace
  one, the row reads "press again" and the note names the band, for example
  "Replaces what 70cm uses. START again." Calibrations brought in from stock
  are replaced before ones made on the unit, narrowest first. The band list
  shows each band's own slot.
- **Fixed: a new band could show the previous band's sweep** in Antenna Check
  and Tune Mode (issue #123), and BACK from the main menu could show Antenna
  Check with another range's sweep (issue #124).
- **Calibrate refuses a calibration whose OPEN and SHORT read alike**, with no
  IGNORE (issue #122). BACK out of a calibration loads the saved one again.
- **Starter calibrations say STARTER on every screen** and earn no rating
  (issue #126).
- Fixed: long numbers overran their space on the impedance, band-edge, Saved
  Results and COMPARE screens (issue #125).
- Fixed: on Saved Results the armed DELETE key now reads CONFIRM (issue #128).
- Fixed: after changing the Generator chip setting, the receiver gain and the
  generator are set up again at once (pull request #148).
- The H4 waits for its measuring converter to be ready at start-up.
- Known: with nothing connected, Antenna Check can flick between "No load" and
  HIGH on a few bands, MURS among them (issue #170). It was in DT-1.16 too. A
  fix is written and waits for room in the next version.
- Known: "This band only" has four slots. Once all four hold calibrations
  made on the unit, a fifth replaces one of them, and two bands can take turns
  in the same slot. It asks first. A fix waits for room in the next version.
- Known: on the very first start, before any band has been chosen, BACK on the
  main menu does nothing. Choose a band once and it works.
- Known: calibrations saved by stock firmware older than about v1.2.20 are
  kept in a different place and are not imported. Calibrate after installing.
- Run on real units. Across the test builds every line of the release
  checklist passed on at least two different H4s (hardware 4.2, 4.3_MS and
  4.4_ZK; the reports are in issue #176). Test 4, which is this file byte for
  byte, was run on three of them: the general checks, the new "This band only"
  questions and BACK from the menu on hardware 4.2 (alekm); the whole list but
  USB and updating on a 4.4_ZK from stock, where the two "Known" items above
  about "No load" and "This band only" were found (TrashHauler); and the
  import, "This band only" and factory calibration checks on a second 4.4_ZK
  (KJ5HST).

## DT-1.16 (4" NanoVNA-H4)
- **MENU and BACK are always the last key, at the bottom right** (issue #100,
  asked for by mikepesh). The key that leaves a screen sat in five different
  places, under two names. It now reads MENU when it goes to the main menu and
  BACK when it goes one step back, and the main action is the key just left
  of it. Lists are UP, DOWN, the action, then BACK or MENU. Antenna Check is
  down, BAND, up, SAVE, MENU. Tune Mode is STEP, -, +, FREQ, MENU. A chart is
  down, up, CHART, MENU. Cable Check is COAX, FT or M, TABLE, MEASURE, MENU.
  Holding the push still goes back, as before. DipStick Lite 0.15 has the way
  out at the bottom left; it moves to the right in the next Lite.
- **Main menu: Advanced is number 8 and Settings is number 9**, so Settings
  is last.
- **New: type an exact TARGET in Antenna Check** (issue #68, asked for by
  doodlecomms). Tap the TARGET row for the number pad, type the frequency and
  press kHz or MHz. It can be anywhere in the sweep on screen. RESET puts the
  target back to the MODE's frequency, which is what a tap on TARGET used to
  do. The jog still nudges it. The target's value is drawn in a box, so it
  reads as something to tap.
- The rating is drawn as five squares, as on DipStick Lite, in place of the
  stars. What earns each step is unchanged. A star rating is a common way to
  show a score, but RigExpert's analyzers use one too, and out of respect for
  them and their quality products DipStick now has its own look. No
  disrespect to RigExpert was ever meant.
- Touch calibration: the Settings screen now says to use the stylus or a
  fingernail, not a fingertip. A fingertip gives a rough calibration, and
  taps then land a little off. The FAQ has the same advice.
- **Fixed: a touch that never lifts could freeze DipStick.** After a tap,
  DipStick waits for the finger to lift before it reads the next one. A panel
  that kept reporting a touch held it there, and the jog did nothing either.
  The wait now gives up after 2 seconds, and a touch that is still down does
  not repeat the tap. From Specter242's pull request #37.
- **Fixed: `touchcal`, `touchtest` and `msg` over USB drew on the wrong
  screen shape.** Those screens are laid out for landscape and DipStick draws
  in portrait. Only the menu rows turned the screen first, so a PC program
  that sent the command got a landscape screen on the portrait one. They now
  turn the screen themselves and turn it back. The `msg` box is centred on
  the portrait screen; before, part of it was off the screen. By
  raveofthewaves (pull request #60).
- 176 bytes of memory freed in the calibration repair (from Specter242's
  pull request #37).
- Known: with a VNA Air bridge, a sweep can fail with an error on the bridge's
  web page ("Cannot read properties of undefined"), and the bridge may then
  reconnect. Seen on one H4 and one 2.8" H. On that setup the page reported
  the bridge's own firmware as out of date and asked for it to be updated.
  Whether a bridge update clears it is not confirmed yet (issue #56).
- Known: on Saved Results, some of the data in a row can overlap. It needs
  better formatting, and that is planned for a later build.
- Run on real H4 (hardware 4.3_MS) as test builds before release: flashing,
  calibration, Antenna Check, the typed target and the Tune Mode number pad,
  the menus, Multi-band Scan, Saved Results, Cable Check, Coax Test and Touch
  calibration.

## DipStick Lite 0.16 (2.8" NanoVNA-H)
- **MENU and BACK are the last key, at the bottom right**, as on the H4 since
  DT-1.16 (issue #100, asked for by mikepesh). The main action is the key just
  left of it.
- **New: ADS-B 978 and ADS-B 1090** in the band list, with an ADS-B
  calibration range (940 to 1120 MHz) as the fourth row under Calibrate. From
  chevybowtie's pull request #104, asked for again by TrashHauler (issue #111).
- **Cable Check reads short cables better** (issue #113, reported by
  Jetfixxxer). It measured on the HF sweep only, where a cable of a few feet
  barely turns the phase. For a short cable it now measures again on the
  VHF/UHF sweep, when that range is calibrated, and keeps that reading.
- **Fixed: the unit could hang at power-on or after a reset**, most often seen
  as `capture` hanging soon after start (issue #80, reported by
  raveofthewaves). The start-up of the ADC now waits properly. By pid1 (pull
  request #107).
- Cable Check's coax choice is saved when you measure or leave the screen, not
  on every jog step, which saves wear on the flash. By Specter242 (pull
  request #109).
- Text drawn at the right edge of the screen is clipped safely. By superLost2
  (pull request #87).
- Smaller and faster number printing: numbers are no longer converted to
  double precision on the way to the screen or the USB port, which frees about
  1.5 KB. A new automatic check makes sure every number printed in Lite goes
  the new way. By raveofthewaves (pull request #88).
- **Long lists say when there is more.** MORE BELOW and MORE ABOVE show under
  a list that goes past the screen. On the Smith chart build Settings is the
  ninth row of the main menu, and nothing showed it was there (issue #118,
  reported by AlainTH).
- **Fixed: Coax Test read some cables wrong.** 30 to 45 ft of cable read "Too
  long", about 49 ft read as a shorted far end, and a real short around 40 ft
  down read "Too long". Coax Test now only uses the VHF/UHF sweep for cables
  under 5 m.
- Cable Check: "Far end loaded" now adds that a very long or lossy cable reads
  the same way.
- About says "Community built by Dude Tested and Friends".

## DipStick Lite 0.15 (2.8" NanoVNA-H)
- **The first full release of Lite, in two files.** Install one or the other:
  `NanoVNA-H_DipStick-Lite-0.15.bin` keeps SD card support and has no Smith
  chart. `NanoVNA-H_DipStick-Lite-0.15-smith.bin` has the Smith chart and no
  SD card support. The chip has no room for both. SD card support on Lite
  means the `sd_list`, `sd_read` and `sd_delete` console commands and running
  a `config.ini` from a card at power-on. Lite's screens never use the card.
  The Smith file no longer has "experimental" in its name.
- **The settings are under a Settings entry**, as on the H4 (issue #97, by
  pid1, pull request #98, who tried it on a real 2.8" H). The main menu is
  down from 16 entries to 8, so it fits on one page: Antenna Check, Tune Mode,
  SWR Chart, HF Overview, Cable Check, Coax Test, Calibrate and Settings (9
  with the Smith chart). Generator, Screen, Jog, Power on, ITU region, PC
  link, Touch cal, Firmware and About are under Settings, each working as it
  did. About goes back to Settings.
- **UP and DOWN on a long list move a whole page** (pid1, pull request #96).
  The band list has 24 entries on 8-row pages, so it is a press or two and a
  tap. The jog still moves one row, and a list that fits on one page keeps one
  row per press.
- **MENU and BACK are always the first key, at the bottom left** (issue #100,
  asked for by mikepesh), as in DT-1.16 on the H4. It reads MENU when it goes
  to the main menu and BACK when it goes one step back, and the main action
  stays at the bottom right. Lists are MENU, UP, DOWN, then the action.
  Antenna Check and the SWR Chart are MENU, BAND-, BAND+, BANDS. Tune Mode is
  MENU, STEP, -, +. Cable Check is MENU, COAX, FT or M, MEASURE. The
  Calibrated screen gains a MENU key. A long push still goes back.
- **New: a number pad, to type an exact TARGET in Antenna Check** (issue #68,
  asked for by doodlecomms) **and an exact frequency in Tune Mode.** Tap the
  TARGET row or the FREQUENCY row, type the number and press kHz or MHz. A
  target can be anywhere in the sweep on screen. RESET puts the target back to
  the MODE's frequency, which is what a tap on TARGET used to do.
- HF Overview: the ZOOM key is now CHECK, since it opens the band at the
  marker in Antenna Check. It does what it did.
- Fixed: the line under NO DIP ran off the edge of the screen. It now reads
  "Dummy load, lossy coax or broadband."
- About 4.8 KB of flash freed, with the same pixels on every screen. Lite
  is now built for size, and the code that runs for every sweep point or
  every pixel keeps its speed setting (raveofthewaves, pull request #59). That
  made room for the number pad and the Settings entry, and the standard file
  still ends this version with about 6 KB free.
- Faster text drawing: the large SWR reading decodes about a third of the
  pixels it did (raveofthewaves, pull request #61).
- **Fixed: `touchcal`, `touchtest` and `msg` over USB drew a landscape screen
  onto the portrait one.** These screens now turn the screen themselves and
  turn it back, and the `msg` box is centred (raveofthewaves, pull request
  #60, who tried the Lite part on a NanoVNA-H).
- **Fixed: a touch that never lifts could freeze DipStick.** The wait for the
  finger to lift now gives up after 2 seconds, and a touch that is still down
  does not repeat the tap. From Specter242's pull request #37.
- Known: `touchcal` sent over USB straight after a DFU flash, before the unit
  has been switched off and on, hung one unit twice (issue #80). The cause is
  not found yet. Switching off and on after flashing avoids it.
- Known: with a VNA Air bridge, one 2.8" H stopped answering the bridge over
  USB during a session, while its screen carried on working. Switching the H
  off and on cleared it, and it did not come back on the main menu or on About.
  The cause is not found (issue #56, first reported on Lite 0.11). If your
  bridge says it cannot reach the NanoVNA over USB, check that PC link reads
  USB, then switch the H off and on.
- Both files were run on a real 2.8" NanoVNA-H before release, as test builds
  from the same source. Across the 0.15 test builds that covered flashing,
  calibration, a calibration kept through power off, Antenna Check on a 50 ohm
  load, HF Overview and its CHECK key, the number pad, Touch cal and the Smith
  chart. Not run on a unit in this version: Cable Check and Coax Test.

## DipStick for the original NanoVNA-F, V0.1 (experimental)
- A first DipStick build for the original NanoVNA-F (BH5HNU / Deepelec), hardware 2.2, 2.3, 3.1, 3.2 (not 3.1 units with bootloader v2.0.1): the same screens as the F V2 build, 50 kHz to 1.3 GHz.
- The hardware check file ran on three owners' units first (issue #52): clock, processor,
  screen, keys, pressure touch and both signal chips all answered.
- The measuring code uses the maker's published Si5351 and codec drivers (flyoob/NanoVNA-F,
  GPL v3, by BH5HNU) and follows the stock sweep step for step. It has run against a test
  signal on a PC, not on a unit.
- Known gaps: the battery gauge may read wrong, no USB link to PC programs, hardware 2.2 and
  3.2 untried.
- The F V2 and F V3 files build byte for byte as before.

## DipStick for the NanoVNA-F V2, V0.17 (experimental)
- **New: ADS-B 978 and ADS-B 1090 in Antenna Check**, under Other services
  (from chevybowtie's pull request #104). The F V2 needs no new calibration
  for them: 978 MHz is inside the LoRa / 33cm range and 1090 MHz inside the
  1 to 3 GHz range. The sweeps are 958 to 998 MHz and 1070 to 1110 MHz. Coax
  loses a lot up there, so an antenna on a long thin lead reads better than
  it really is.
- The H4 and DipStick Lite do not have these two bands yet. On those units
  the pull request also adds a calibration range and moves a calibration
  slot, which needs its own testing.
- Everything else is V0.16, which ran on a real Rev.D unit. The two F V2 files are
  unchanged, byte for byte.

## DipStick for the NanoVNA-F V2, V0.16 (experimental)
- **MENU and BACK are always the last key, at the bottom right** (issue #100,
  asked for by mikepesh), as in DT-1.16 on the H4. It reads MENU when it goes
  to the main menu and BACK when it goes one step back, and the main action
  is the key just left of it. Holding the middle key still goes back.
- Main menu: Advanced is number 8 and Settings is number 9.
- **The picture fills the screen.** The layout is 798 of the panel's 800
  lines, where it was 720 with a dark band above and below. The keys along
  the bottom are 64 lines tall against 36, so they are easier to hit, and
  lists, notes and help pages have 24 more lines.
- **New: type an exact TARGET in Antenna Check** (issue #68, asked for by
  doodlecomms). Tap the boxed TARGET value for the number pad, type the
  frequency and press kHz or MHz. RESET puts the target back to the MODE's
  frequency.
- The rating is drawn as five squares, as on DipStick Lite, in place of the
  stars. What earns each step is unchanged. A star rating is a common way to
  show a score, but RigExpert's analyzers use one too, and out of respect for
  them and their quality products DipStick now has its own look. No
  disrespect to RigExpert was ever meant.
- Touch calibration: the Settings screen now says to use the stylus or a
  fingernail, not a fingertip. A fingertip gives a rough calibration, and
  taps then land a little off. The FAQ has the same advice.
- **Fixed: a white screen on a Rev.D unit with `LCD:008000`** (issue #30,
  reported and tested by sorensandvold-spec). On a Rev.D board, for any
  screen other than `004000`, DipStick now leaves the screen as the
  bootloader set it up, as the Rev.C file always has. V0.12 to V0.15 reset
  the screen and sent the stock firmware's v0.6.5 settings, which are wrong
  for that unit's newer panel. Confirmed on that unit with a test build of
  V0.15 that carried this one change.
- If the picture is wrong on V0.16 where V0.15 was right, hold the right key
  while switching on, and please report it. That sends the v0.6.5 settings
  for that session (for `008000`, the second of its two sets).
- Nothing changes on `LCD:004000` units, or at the screen in the Rev.C file.
- **The SWR Chart is back on the main menu**, after Tune Mode, as in DT-1.15
  on the H4. The main menu has 9 entries. Advanced keeps the Smith and R + jX
  charts and Coax Test.
- **Fixed: a touch that never lifts could freeze DipStick.** The wait for the
  finger to lift now gives up after 2 seconds, and a touch that is still down
  does not repeat the tap. From Specter242's pull request #37.
- Run on a real Rev.D unit with the `004000` screen before release, as a test
  build from the same source: the full-height picture, touch on the keys,
  lists and the number pad, calibration, Antenna Check and the typed target.
  The Rev.C file and other screens have not been run on a unit in this
  version.

## DT-1.15 (4" NanoVNA-H4, experimental)
- **The SWR Chart is back on the main menu**, after Tune Mode. The main menu
  has 9 entries. Advanced keeps the Smith and R + jX charts and Coax Test. A
  chart returns to the menu it was opened from.
- **Fixed: `touch` then `release` over USB could hang the unit**, so a PC
  program that remote-controls it could hang it (issue #93, found and traced
  by pid1 on Lite 0.13; DT-1.14 has the same code). Only `capture` and the
  three SD card commands wait for the screen now. Everything else runs
  straight away again, as in DT-1.13, and a touch that is still held no
  longer keeps a waiting command out. Confirmed on a real 2.8" H with Lite
  0.14.
- Run on one real H4 by cbyrdmo (issue #73): the SWR Chart is on the main
  menu, and NanoVNA Saver 0.7.3 works with it over USB. DT-1.13 stays the
  tested version for now.

## DipStick Lite 0.14 (2.8" NanoVNA-H, experimental)
- **Fixed: `touch` then `release` over USB hung the unit** in Lite 0.13 (issue
  #93, found and traced by pid1). The 0.13 fix for `capture` made every console
  command wait while one of DipStick's screens was up. After a `touch`, the
  screen waits for the touch to lift, and the `release` that lifts it was
  waiting behind it. Now only the commands that use the screen's bus wait:
  `capture` and the three SD card commands. Everything else runs straight
  away again, as in 0.12.
- A touch that is still held no longer keeps a waiting console command out,
  so `touch`, `capture`, `release` in that order cannot hang either.
- The `capture` fix from 0.13 stays. It is confirmed on a real 2.8" H: 10
  captures out of 10 on a live screen (pid1, issue #80).
- If you installed 0.13 and use a PC program that remote-controls the unit,
  update to this or go back to 0.12.

## DipStick for the NanoVNA-F V2, V0.13 (experimental)
- Fixed: the 4-byte text buffer overrun on the calibration wrong-part screen
  (see DT-1.11; the screens are shared).
- Everything else is as in V0.12.

## DT-1.10 (4" NanoVNA-H4, experimental)
- Fixed: PC programs such as NanoVNA-Saver connected but failed as soon as
  they asked for a sweep, scan or calibration, and the H4 froze until it was
  switched off (issue #29). The H4 build has no serial console, and the USB-only
  start-up path never set up the queue a PC command waits on. Found and fixed by
  Specter242 (pull request #35). DipStick Lite was not affected.
- `info` over USB reports DT-1.10.

## DipStick for the NanoVNA-F V2, V0.12 (experimental)
- New: other LCD panels. F V2 units are built with several different screens,
  told apart by a screen ID (the six digits after `LCD:` on the update screen).
  Until now DipStick only had the settings for `LCD:004000`, so units with
  another panel stayed blank or showed a broken picture (issues #30, #33).
  DipStick now reads the ID at start-up and sends the settings the stock
  firmware (v0.6.5) sends for that panel. Only `004000` has been tested on a
  real unit: please report how yours behaves.
- New: Settings → About shows the screen ID.
- Units with `LCD:008000` have two possible settings. Holding the right key at
  power-on selects the second one for that session.
- Nothing changes on `LCD:004000` units: the same settings are sent as before.

## DT-1.09 (2" and 4" NanoVNA-H4, test build)
- Fixed: Touch calibration started by tapping its Settings row took that same
  tap as its first point. "TOUCH UPPER LEFT" was gone before you could read
  it, and the routine then waited for one tap more than it asked for (issue
  #19, thanks dtpoirot-git). It now waits for your finger to lift first.
  Starting it with the jog push always worked. If taps have landed in the
  wrong place since you calibrated by tap, run Touch calibration once more.
- Fixed: in Settings, a tap on a row in the lower half of the list could act
  on the row above it (a tap on About armed Firmware update). The list has
  been drawn with tighter rows since DT-1.08 added a twelfth, and the tap code
  still used the old row height. The jog was not affected.
- Fixed: the Antenna Check help page split a word across two lines and its
  last section ran off the bottom. Cable Check's help is easier to read. The
  tests now open every help page and fail if any text does not fit.
- `info` over USB reports DT-1.09.

## DipStick Lite 0.10 (2.8" NanoVNA-H, test build)
- Fixed: Touch cal started by tapping its row took that tap as its first
  point, so only "TOUCH LOWER RIGHT" could be seen, more than once (issue #19,
  thanks dtpoirot-git). It now waits for your finger to lift first.
- Fixed: the touch calibration is now saved when it finishes. Before, it was
  lost at power-off unless another setting was changed afterwards.
- New: Menu → PC link (USB or serial port). This is the stock firmware's
  CONNECTION setting, which DipStick Lite kept but gave no way to see or
  change. A unit left on SERIAL answers nothing over USB, so PC programs and
  USB bridges cannot find it; it should read USB. (The H4 has no serial
  console: its link is always USB.)
- `info` over USB now says DipStick Lite and its own version.

## DipStick for the NanoVNA-F V2, V0.11 (experimental)
- Fixed: Touch calibration started by tapping its Settings row took the first
  cross from that tap (the F V2's form of issue #19). It now waits for your
  finger to lift. Starting it with the middle key always worked.
- Fixed: typing too high a frequency in Tune Mode said "Too high for the H4".
- Help pages: the main menu page now describes the three keys and no longer
  mentions starter calibrations (this build has none); the Settings page no
  longer mentions an SD card; the Antenna Check page fix from DT-1.09.

## DipStick for the NanoVNA-F V2, V0.10 (experimental, first pre-release)
- New hardware: DipStick as its own firmware for SYSJOINT's NanoVNA-F V2,
  written from scratch for the board (`NANOVNA_F_V2/`). Antenna Check,
  Multi-band Scan, Tune Mode, Cable Check, Coax Test, the charts, the
  calibration wizard, saved results and settings work. Not yet: brightness,
  USB, PORT 2 (S21), turning the screen over.
- Installed through the unit's own update drive: rename the download to
  `update.bin`. Tested on one Rev.D unit.

## DipStick Lite 0.9 (2.8" NanoVNA-H, test release)
- New: battery percentage at the right end of the title bar, on every screen
  (issue #15, thanks Diaz-762). It turns white on red at 10% or less. Worked
  out from the battery voltage, so treat it as a rough guide: it reads high
  while the unit is charging. Boards that cannot measure the battery (older
  NanoVNA-H boards without diode D2) show nothing, as before.

## DipStick Lite 0.8 (2.8" NanoVNA-H, test release)
- New: MODE under TARGET in Antenna Check (BAND, CW, DIGITAL, SSB, AM, FM).
  Tap it or push the jog: TARGET moves to the middle of that part of the band
  plan. Only the modes a band uses come up. From whelgeson (PR #12).
- New: Menu → ITU region (Region 1, 2 or 3). Sets the MODE targets and the band
  edges that differ by region. Region 2 (the Americas) is the default.
- Jog push in Antenna Check now steps MODE. Hold the jog in, or press MENU, to
  go back to the menu.
- Easier to read: the small text is now bold, and labels are a lighter grey.
  "Firmware update" in the menu is now "Firmware".

## DipStick Lite 0.7 (2.8" NanoVNA-H, test release)
- Fixed: the first Coax Test screen (the length) had no way back to the menu
  except holding the jog in (issue #11, thanks qetuo). Keys are now MENU, -, +,
  NEXT; tap the STEP row to change the step.

## DipStick Lite 0.6 (2.8" NanoVNA-H, test release)
- New: Coax Test (menu). Measure a cable with the far end open, then shorted:
  it shows the impedance Z0 (from Z_open x Z_short, so no length or VF needed)
  and the one-way delay. Enter the real length first and it also shows the
  velocity factor. Suggested by coreymckay4433 on YouTube.
- DipStick's smooth fonts (Atkinson Hyperlegible) instead of the stock 6x10,
  drawn a strip at a time through the stock screen buffer: no extra RAM.
- Faster text drawing (no divide per pixel; the H's chip has no divide).
- Includes the 0.4 fix for ST7789 screens.
- Flash: about 88 of 96 KB used; RAM about 14.5 of 16 KB.

## DipStick Lite 0.4 (2.8" NanoVNA-H)
- Fixed: on Hs with an ST7789 screen, the picture came up upside down while
  touch and the jog were set for the right way up (issue #9, thanks
  Kalib-KN4V). The ST7789's two portrait orientations were the wrong way round.
  If you changed Screen, Jog or mirrored the touch calibration to work around
  it, set Screen to "ports up", Jog to "normal" and run Touch cal again.

## DipStick Lite 0.3 (2.8" NanoVNA-H, first public test)
- DipStick for the 2.8" NanoVNA-H: Antenna Check, Tune Mode, SWR Chart, Cable
  Check and the calibration wizard (HF ALL, VHF/UHF, LoRa/33cm), in portrait
  with the ports on top, using the H's stock font.
- Sweeps redraw values in place instead of clearing the screen, so nothing
  blinks once a second.
- Menu: Firmware update (press twice), Screen (turn it the other way up), Jog
  (reverse), Touch cal, Generator chip, About (tap five times).

## DT-1.08
- New: MODE under TARGET in Antenna Check (BAND, CW, DIGITAL, SSB, AM, FM).
  Tap it or push the jog: TARGET moves to the middle of the IARU
  band plan. Only the modes a band uses come up. From whelgeson (PR #12).
- New: Settings → ITU region (Region 1, 2 or 3). Sets the MODE targets and the
  band edges that differ by region (160m, 80m, 40m, 6m, 2m, 70cm). Region 2
  (the Americas) is the default; units updated from DT-0.4/0.5 stay on Region 2.
