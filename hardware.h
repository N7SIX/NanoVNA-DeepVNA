/* Copyright (c) 2019-2020, Dmitry (DiSlord) dislordlive@gmail.com */

#pragma once
#include "halconf.h"

/* adc.c */
#if defined(NANOVNA_F303)
#define ADC_TOUCH_X  3
#define ADC_TOUCH_Y  4
#else
#define ADC_TOUCH_X  ADC_CHSELR_CHSEL6
#define ADC_TOUCH_Y  ADC_CHSELR_CHSEL7
#endif
