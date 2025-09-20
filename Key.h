#ifndef __KEY_H
#define __KEY_H

#include "SN34F788.h"

#define KEY0_PORT   GPIOB
#define KEY0_PIN    1

extern volatile uint8_t mode;

void KEY_Init(void);

#endif
