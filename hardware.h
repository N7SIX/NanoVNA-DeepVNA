/* gpio.c */
#if HAL_USE_PAL == FALSE
#define PAL_STM32_MODE_MASK             (3U << 0U)
#define PAL_STM32_MODE_INPUT            (0U << 0U)
#define PAL_STM32_MODE_OUTPUT           (1U << 0U)
#define PAL_STM32_MODE_ALTERNATE        (2U << 0U)
#define PAL_STM32_MODE_ANALOG           (3U << 0U)

#define PAL_STM32_OTYPE_MASK            (1U << 2U)
#define PAL_STM32_OTYPE_PUSHPULL        (0U << 2U)
#define PAL_STM32_OTYPE_OPENDRAIN       (1U << 2U)

#define PAL_STM32_OSPEED_MASK           (3U << 3U)
#define PAL_STM32_OSPEED_LOW            (0U << 3U)
#define PAL_STM32_OSPEED_MEDIUM         (1U << 3U)
#define PAL_STM32_OSPEED_HIGH           (3U << 3U)

#define PAL_STM32_PUPDR_MASK            (3U << 5U)
#define PAL_STM32_PUPDR_FLOATING        (0U << 5U)
#define PAL_STM32_PUPDR_PULLUP          (1U << 5U)
#define PAL_STM32_PUPDR_PULLDOWN        (2U << 5U)

#define PAL_STM32_ALTERNATE_MASK        (15U << 7U)
#define PAL_STM32_ALTERNATE(n)          ((n) << 7U)

#define PAL_STM32_LOCKR_MASK            (1U << 12U)
#define PAL_STM32_LOCKR_OFF             (0U << 12U)
#define PAL_STM32_LOCKR_ON              (1U << 12U)

#define palSetPad(port, bit)   (port)->BSRR = 1<<((bit)+ 0)
#define palClearPad(port, bit) (port)->BSRR = 1<<((bit)+16)
#define palReadPort(port)      ((port)->IDR)
//#define palSetPadMode(port, bit, mask)  palSetPadGroupMode(port, 1U<<(bit), mask)
void palSetPadMode(GPIO_TypeDef *port, int bit, uint32_t mode);
void palSetPadGroupMode(GPIO_TypeDef *port, uint32_t mask, uint32_t mode);
#endif
