/* Timers support (GPT system) */
#if HAL_USE_GPT == FALSE
// Run TIM2 as us timer counter
// Run TIM3 as ms timer counter
void initTimers(void);// void startTimer(TIM_TypeDef *timer, uint32_t period);\ninline uint32_t getCounter(TIM_TypeDef *timer) {return timer->CNT;}\n#endif
