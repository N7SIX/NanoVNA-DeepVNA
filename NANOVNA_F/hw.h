int  i2c_write_reg(uint8_t addr, uint8_t reg, uint8_t dat);                    /* rf_f1.c */
int  i2c_write_regs(uint8_t addr, uint8_t reg, uint8_t *dat, uint8_t cnt);
#define osDelay(ms) delay_ms(ms)

/* ---- battery: PC0 on ADC1, one reading at a time ---- */
#define ADC1_SR    REG(0x40012400)
#define ADC1_CR2   REG(0x40012404)
#define ADC1_SQR3  REG(0x40012434)
#define ADC1_DR    REG(0x4001244C)

void bat_init(void) {
  RCC_APB2ENR |= 1u << 9;    /* Enable ADC1 clock (bit 9) */
  pin_mode(GPIOC, 0, PM_ANALOG); /* PC0 as analog input */
  ADC1_CR2 = 0; delay_ms(1);   /* Reset ADC, wait */
}

int bat_pin_mv(void) {
  int sum = 0;
  for (int k = 0; k < 16; k++) {
    ADC1_SQR3 = 0;             /* Channel 0 (PC0 is channel 0 on STM32F072) */
    ADC1_CR2 |= 1u << 0;       /* Start conversion */
    while (!(ADC1_SR & 1u << 1)); /* Wait for EOC (End of Conversion) */
    sum += ADC1_DR;            /* Read raw ADC value */
  }
  sum >>= 4;                   /* Average 16 readings */
  /* Convert to mV: assuming 3.3V VREF, 12-bit ADC (0-4095),
     and a voltage divider. Adjust divider ratio as needed for your hardware. */
   return (sum * 3300 / 4096);
}