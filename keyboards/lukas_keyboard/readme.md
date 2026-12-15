# lukas-keyboard

Split 3×5+3 column-staggered keyboard (Lunakey Mini geometry without the outer
pinky column and outer thumb key), RP2040 Pro Micro, TRRS.

Hardware: https://github.com/lukas-reineke/lukas-keyboard

Build:

    qmk compile -kb lukas_keyboard -km lukas-reineke

Flash each half once so it knows its side (stored in EEPROM):

    qmk flash -kb lukas_keyboard -km lukas-reineke -bl uf2-split-left
    qmk flash -kb lukas_keyboard -km lukas-reineke -bl uf2-split-right

Bootloader: double-tap the reset button on the PCB, or hold the top outer key
(Q on the left, P on the right) while plugging in.
