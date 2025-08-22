/*
 * Copyright (c) 2020 Raspberry Pi (Trading) Ltd.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

// -----------------------------------------------------
// NOTE: THIS HEADER IS ALSO INCLUDED BY ASSEMBLER SO
//       SHOULD ONLY CONSIST OF PREPROCESSOR DIRECTIVES
// -----------------------------------------------------

// pico_cmake_set PICO_PLATFORM=rp2040

#ifndef _BOARDS_WAVESHARE_RP2040_ZERO_H
#define _BOARDS_WAVESHARE_RP2040_ZERO_H

#include "probe-boards/pico.h"

// --- Definitions for YAPicoprobe Zero.

// The only differencies from pico are:
//
// LED_PIN = 7 instead of the "PICO_DEFAULT_LED_PIN" 25
// SR_BASE_D_CHAN = 8 instead of the 10

#ifdef PROBE_LED
#undef PROBE_LED
#else
#error Base RP2040 wasn't found
#endif

#define PROBE_LED 7

#ifdef SR_BASE_D_CHAN
#undef SR_BASE_D_CHAN
#else
#error Base RP2040 wasn't found
#endif

#define SR_BASE_D_CHAN 8

#endif
