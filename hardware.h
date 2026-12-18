#pragma once
#include "halconf.h"

/* I2C bus settings */
#define STM32_I2C_TIMINGS(presc, scldel, sdadel, sclh, scll) ( ((presc)  << I2C_TIMINGR_PRESC_Pos)  \
                                                              | ((scldel) << I2C_TIMINGR_SCLDEL_Pos) \
                                                              | ((sdadel) << I2C_TIMINGR_SDADEL_Pos) \
                                                              | ((sclh)   << I2C_TIMINGR_SCLH_Pos)   \
                                                              | ((scll)   << I2C_TIMINGR_SCLL_Pos) )
#if STM32_I2C1_CLOCK == 8    // STM32_I2C1SW == STM32_I2C1SW_HSI     (HSI=8MHz)
#if   STM32_I2C_SPEED == 400 // 400kHz @ HSI 8MHz (Use 26.4.10 I2C_TIMINGR register configuration examples from STM32 RM0091 Reference manual)
 #define STM32_I2C_INIT_T   STM32_I2C_TIMINGS(0U, 3U, 1U, 3U, 9U)
 #define STM32_I2C_TIMINGR  STM32_I2C_TIMINGS(0U, 3U, 1U, 3U, 9U)
#elif  STM32_I2C1_CLOCK == 48 // STM32_I2C1SW == STM32_I2C1SW_SYSCLK  (SYSCLK = 48MHz)
 #define STM32_I2C_INIT_T   STM32_I2C_TIMINGS(5U, 3U, 3U, 3U, 9U)
 #if   STM32_I2C_SPEED == 400 // 400kHz @ SYSCLK 48MHz (Use 26.4.10 I2C_TIMINGR register configuration examples from STM32 RM0091 Reference manual)
  #define STM32_I2C_TIMINGR  STM32_I2C_TIMINGS(5U, 3U, 3U, 3U, 9U)
 #elif STM32_I2C_SPEED == 600 // 600kHz @ SYSCLK 48MHz, manually get values, x1.5 I2C speed
  #define STM32_I2C_TIMINGR  STM32_I2C_TIMINGS(0U, 10U, 10U, 30U, 50U)
 #elif STM32_I2C_SPEED == 900 // 900kHz @ SYSCLK 48MHz, manually get values, x2 I2C speed
  #define STM32_I2C_TIMINGR  STM32_I2C_TIMINGS(0U, 10U, 10U, 23U, 30U)
 #endif
#elif  STM32_I2C1_CLOCK == 72 // STM32_I2C1SW == STM32_I2C1SW_SYSCLK  (SYSCLK = 72MHz)
 #define STM32_I2C_INIT_T   STM32_I2C_TIMINGS(0U, 20U, 20U, 80U, 100U)
 #if   STM32_I2C_SPEED == 400 // ~400kHz @ SYSCLK 72MHz (Use 26.4.10 I2C_TIMINGR register configuration examples from STM32 RM0091 Reference manual)
  #define STM32_I2C_TIMINGR  STM32_I2C_TIMINGS(0U, 10U, 10U, 80U, 100U)
 #elif STM32_I2C_SPEED == 600 // ~600kHz @ SYSCLK 72MHz, manually get values, x1.5 I2C speed
  #define STM32_I2C_TIMINGR  STM32_I2C_TIMINGS(0U, 10U, 10U, 40U, 80U)
 #elif STM32_I2C_SPEED == 900 // ~900kHz @ SYSCLK 72MHz, manually get values, x2 I2C speed
  #define STM32_I2C_TIMINGR  STM32_I2C_TIMINGS(0U, 10U, 10U, 40U, 65U)
 #endif
#endif

#ifndef STM32_I2C_TIMINGR
#error "Need define I2C bus TIMINGR settings"
#endif
