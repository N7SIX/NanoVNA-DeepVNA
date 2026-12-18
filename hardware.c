// Compact STM32 GPIO library
#if HAL_USE_PAL == FALSE
#ifdef NANOVNA_F303
#include "NANOVNA_STM32_F303/gpio_v2.c"
#else
#include "NANOVNA_STM32_F072/gpio_v2.c"
#endif
#endif
