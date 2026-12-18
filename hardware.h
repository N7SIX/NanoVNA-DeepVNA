/* EXT interrupt support */
#if HAL_USE_EXT == FALSE
#define EXT_MODE_GPIO_OFF             4
#define EXT_MODE_GPIO_MASK         (0xF<<EXT_MODE_GPIO_OFF)
#define EXT_MODE_GPIOA             (  0<<EXT_MODE_GPIO_OFF)
#define EXT_MODE_GPIOB             (  1<<EXT_MODE_GPIO_OFF)
#define EXT_MODE_GPIOC             (  2<<EXT_MODE_GPIO_OFF)

#define EXT_CH_MODE_EDGES_MASK      3U
#define EXT_CH_MODE_DISABLED        0U
#define EXT_CH_MODE_RISING_EDGE     1U
#define EXT_CH_MODE_FALLING_EDGE    2U
#define EXT_CH_MODE_BOTH_EDGES      3U

void extStart(void);
void ext_channel_enable(uint16_t channel, uint16_t mode);
#endif
