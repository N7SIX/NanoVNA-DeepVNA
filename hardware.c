/* Copyright (c) 2019-2020, Dmitry (DiSlord) dislordlive@gmail.com */

#include "ch.h"
#include "hal.h"
#include "nanovna.h"

// Compact STM32 ADC library
#if HAL_USE_ADC == TRUE
#error "Error VNA use self ADC lib, define HAL_USE_ADC = FALSE in halconf.h"
#endif
#ifdef NANOVNA_F303
#include "NANOVNA_STM32_F303/adc_v3.c"
#else
#include "NANOVNA_STM32_F072/adc_v1.c"
#endif
