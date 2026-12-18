/* DMA channels support */
#define I2S_DMA_RX                             DMA1_Channel4              // DMA1 channel 4 use for I2S rx

// Interrupt handler for DMA
extern void i2s_lld_serve_rx_interrupt(uint32_t flags);//#define DMA1_CH1_HANDLER_FUNC
//#define DMA1_CH2_HANDLER_FUNC
//#define DMA1_CH3_HANDLER_FUNC
#define DMA1_CH4_HANDLER_FUNC                  i2s_lld_serve_rx_interrupt//#define DMA1_CH5_HANDLER_FUNC
//#define DMA1_CH6_HANDLER_FUNC
//#define DMA1_CH7_HANDLER_FUNC

#define dmaChannelSetMemory(ch, addr)          {(ch)->CMAR = (uint32_t)(addr);}
#define dmaChannelSetPeripheral(ch, addr)      {(ch)->CPAR = (uint32_t)(addr);}
#define dmaChannelSetTransactionSize(ch, size) {(ch)->CNDTR= (uint32_t)(size);}
#define dmaChannelGetTransactionSize(ch)       ((ch)->CNDTR)
#define dmaChannelSetMode(ch, mode)            {(ch)->CCR  = (uint32_t)(mode);}
#define dmaChannelEnable(ch)                   {(ch)->CCR |= STM32_DMA_CR_EN;}
#define dmaChannelDisable(ch)                  {(ch)->CCR &=~STM32_DMA_CR_EN;}
#define dmaChannelWaitCompletion(ch)           {while ((ch)->CNDTR > 0); (ch)->CCR = 0;}

#define STM32_DMA_CR_BYTE       (STM32_DMA_CR_PSIZE_BYTE | STM32_DMA_CR_MSIZE_BYTE)
