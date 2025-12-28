
/**
 * Copyright (c) 2025 CJS<greyorbit@foxmail.com>
 * SPDX-License-Identifier: MIT
 */
#include <stdint.h>
#include <stdio.h>
#include <math.h>
#include "stm32f10x.h"
#include "app/uart.h"
#include "app/adc.h"
#include "app/delay.h"
#include "app/key.h"
#include "GPIOLIKE51.h"

#include "stm32f10x.h"
#include "stm32_dsp.h"

#define NPT 256
/* ----------------------------------------------------------------------------
 * function declaration
 * ---------------------------------------------------------------------------*/
/* ----------------------------------------------------------------------------
 * variable define
 * ---------------------------------------------------------------------------*/
static uint16_t adcBuf[512];
/* ----------------------------------------------------------------------------
 * function define
 * ---------------------------------------------------------------------------*/

int main(void) {
    UART_AppInit();
    ADC_AppInit(adcBuf, 512);
    Key_Init();
    printf("Hello Main\n");
    while (1) {
        if (Key_GetNum() == 1) {
            printf("Key 1 Pressed\n");
            ADC_AppStart(512);
            for (uint16_t i = 0; i < 512; i++) {
                printf("%d\n", adcBuf[i]);
            }
        }
    }
}