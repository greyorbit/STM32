/**
 * @file delay.c
 * @author Jason Chen
 * @brief
 * @date 2025-12-27
 *
 * @copyright Copyright (c) 2025 SIGMA-ELEKTRO GmbH
 *
 */
#include <stdint.h>
#include "stm32f10x.h"
#include "./delay.h"

/* ----------------------------------------------------------------------------
 * function declaration
 * ---------------------------------------------------------------------------*/

/* ----------------------------------------------------------------------------
 * variable define
 * ---------------------------------------------------------------------------*/

/* ----------------------------------------------------------------------------
 * function define
 * ---------------------------------------------------------------------------*/
void Delay_us(uint32_t xus) {
    SysTick->LOAD = 72 * xus;
    SysTick->VAL = 0x00;
    SysTick->CTRL = 0x00000005; // start SysTick
    while (!(SysTick->CTRL & 0x00010000)) {
    }
    SysTick->CTRL = 0x00000004; // close SysTick
}

void Delay(uint32_t ms) {
    while (ms--) {
        Delay_us(1000);
    }
}
