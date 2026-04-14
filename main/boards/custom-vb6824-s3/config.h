#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

// ============================================================
// IMPORTANT: These pin definitions are EDUCATED GUESSES based on
// visual inspection of the PCB and reference designs.
// You MUST verify them with a multimeter before relying on them.
// ============================================================

// VB6824 AI Voice Chip UART interface
// Reference board (mayi-s3-lcd) uses GPIO 17/18.
// Verify which ESP32-S3 pins are actually connected to VB6824 TX/RX.
#define CODEC_TX_GPIO           GPIO_NUM_18
#define CODEC_RX_GPIO           GPIO_NUM_17

// Boot button (almost always GPIO 0 on ESP32 boards)
#define BOOT_BUTTON_GPIO        GPIO_NUM_0

// On-board LED (commonly GPIO 48 on S3 modules, but verify)
#define BUILTIN_LED_GPIO        GPIO_NUM_48

// Audio sample rates (VB6824 typically uses 16kHz)
#define AUDIO_INPUT_SAMPLE_RATE  16000
#define AUDIO_OUTPUT_SAMPLE_RATE 16000

// ============================================================
// Display: GC9A01 240x240 Circle (dual screen not supported by
// upstream LVGL display driver; we initialize one screen here)
// These pins match the "bread-compact-wifi-s3cam" reference.
// Verify against your board's silkscreen / connector wiring.
// ============================================================
#define DISPLAY_BACKLIGHT_PIN   GPIO_NUM_38
#define DISPLAY_MOSI_PIN        GPIO_NUM_20
#define DISPLAY_CLK_PIN         GPIO_NUM_19
#define DISPLAY_DC_PIN          GPIO_NUM_47
#define DISPLAY_RST_PIN         GPIO_NUM_21
#define DISPLAY_CS_PIN          GPIO_NUM_45

#ifdef CONFIG_LCD_GC9A01_240X240
#define LCD_TYPE_GC9A01_SERIAL
#define DISPLAY_WIDTH   240
#define DISPLAY_HEIGHT  240
#define DISPLAY_MIRROR_X true
#define DISPLAY_MIRROR_Y false
#define DISPLAY_SWAP_XY false
#define DISPLAY_INVERT_COLOR    true
#define DISPLAY_RGB_ORDER  LCD_RGB_ELEMENT_ORDER_BGR
#define DISPLAY_OFFSET_X  0
#define DISPLAY_OFFSET_Y  0
#define DISPLAY_BACKLIGHT_OUTPUT_INVERT false
#define DISPLAY_SPI_MODE 0
#endif

// ============================================================
// Camera: OV3660 (XCP2068-3660)
// These pins match the "bread-compact-wifi-s3cam" reference.
// ============================================================
#define CAMERA_PIN_D0   GPIO_NUM_11
#define CAMERA_PIN_D1   GPIO_NUM_9
#define CAMERA_PIN_D2   GPIO_NUM_8
#define CAMERA_PIN_D3   GPIO_NUM_10
#define CAMERA_PIN_D4   GPIO_NUM_12
#define CAMERA_PIN_D5   GPIO_NUM_18
#define CAMERA_PIN_D6   GPIO_NUM_17
#define CAMERA_PIN_D7   GPIO_NUM_16
#define CAMERA_PIN_XCLK GPIO_NUM_15
#define CAMERA_PIN_PCLK GPIO_NUM_13
#define CAMERA_PIN_VSYNC GPIO_NUM_6
#define CAMERA_PIN_HREF GPIO_NUM_7
#define CAMERA_PIN_SIOC GPIO_NUM_5
#define CAMERA_PIN_SIOD GPIO_NUM_4
#define CAMERA_PIN_PWDN GPIO_NUM_NC
#define CAMERA_PIN_RESET GPIO_NUM_NC
#define XCLK_FREQ_HZ    20000000

#endif // _BOARD_CONFIG_H_
