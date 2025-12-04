/******************************************
Font library for Lcd_Driver
Include:
Battery icon
5*8 ASCII font
8*16 ASCII font
16*24 ASCII font
32*32 bitmap digital font
******************************************/
#ifndef __FONT_H
#define __FONT_H 

#include <stdint.h>

#define USE_ONCHIP_FLASH_FONT 1
#define hz16_num 2
#define hz24_num 2

typedef struct {
    unsigned char Index[2];
    char Msk[32];
} typFNT_GB162;

typedef struct {
    unsigned char Index[2];
    char Msk[72];
} typFNT_GB242;

extern const typFNT_GB162 hz16[];
extern const typFNT_GB242 hz24[];

extern const uint8_t asc8[];
extern const uint8_t asc16[];
extern const uint8_t asc24[];
// extern const uint8_t hz16[];
// extern const uint8_t hz24[];
extern const uint8_t sz32[];
extern const uint8_t Battery0_8x16[];
extern const uint8_t Battery1_8x16[];


#endif