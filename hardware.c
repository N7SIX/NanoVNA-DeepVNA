// Compact STM32 EXT library
#if HAL_USE_EXT == FALSE
#ifdef NANOVNA_F303
#include "NANOVNA_STM32_F303/exti_v1.c"
#else
#include "NANOVNA_STM32_F072/exti_v1.c"
#endif
#endif
