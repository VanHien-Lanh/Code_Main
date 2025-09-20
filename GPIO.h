#ifndef __GPIO_H
#define __GPIO_H

#include "SN34F788.h"

#define LED1_PORT   GPIOA
#define LED1_PIN    0

void GPIO_Init_All(void);

#endif
