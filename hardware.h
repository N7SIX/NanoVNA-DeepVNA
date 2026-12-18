/* flash.c * Used for store config and calibration data on CPU flash */
#if defined(NANOVNA_F303)
// For STM32F303xC CPU setting
#define FLASH_START_ADDRESS   0x08000000
#define FLASH_TOTAL_SIZE     (256*1024)

#define FLASH_PAGESIZE 0x800

// DipStick: 7 calibration slots of 10k (201 points). Keep the flash0 length
// in STM32F303xC.ld in step: 256k - 2k config - 7x10k - 2k saved results.
#define SAVEAREA_MAX 7

// Depend from config_t size, should be aligned by FLASH_PAGESIZE
#define SAVE_CONFIG_SIZE        0x00000800
// Depend from properties_t size, should be aligned by FLASH_PAGESIZE
#define SAVE_PROP_CONFIG_SIZE   0x00002800
#else
// For STM32F072xB CPU setting
#define FLASH_START_ADDRESS   0x08000000
#define FLASH_TOTAL_SIZE     (128*1024)

#define FLASH_PAGESIZE 0x800

#define SAVEAREA_MAX 5

// Depend from config_t size, should be aligned by FLASH_PAGESIZE
#define SAVE_CONFIG_SIZE        0x00000800
// Depend from properties_t size, should be aligned by FLASH_PAGESIZE
#define SAVE_PROP_CONFIG_SIZE   0x00001800
#endif
