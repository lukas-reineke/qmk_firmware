// Copyright 2026 Lukas Reineke
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// The controller is mounted face down, so its BOOT/RESET buttons are not
// reachable. Double-tap the PCB reset button to enter the bootloader.
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 500U

// Handedness is stored in EEPROM; flash each half once with
// `-bl uf2-split-left` / `-bl uf2-split-right`.
#define EE_HANDS
