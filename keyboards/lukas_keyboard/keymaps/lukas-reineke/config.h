// Copyright 2026 Lukas Reineke
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Pre-2023 QMK made a mod-tap act as its modifier as soon as another key was
// pressed while it was held. Keep that for the thumb Gui/Esc and Ctrl/Esc keys.
#define HOLD_ON_OTHER_KEY_PRESS_PER_KEY

// Pressing both shifts (the D+F and J+K combos) turns on Caps Word, which
// turns itself off at the first non-word key, e.g. space.
#define BOTH_SHIFTS_TURNS_ON_CAPS_WORD
