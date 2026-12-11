/* SSD1306 config for STM32F401 + I2C1 (OLED 128x64, address 0x3C) */
#ifndef __SSD1306_CONF_H__
#define __SSD1306_CONF_H__

#define STM32F4
#define SSD1306_USE_I2C

#define SSD1306_I2C_PORT        hi2c1
#define SSD1306_I2C_ADDR        (0x3C << 1)   /* change to (0x3D << 1) if your OLED does not respond */

#define SSD1306_INCLUDE_FONT_6x8
#define SSD1306_INCLUDE_FONT_7x10
#define SSD1306_INCLUDE_FONT_11x18

/* #define SSD1306_HEIGHT 32 */   /* uncomment for 128x32 displays */

#endif /* __SSD1306_CONF_H__ */
