#ifndef __RADAR_H
#define __RADAR_H

#include "SN34F788.h"
#include <stdint.h>

/* Radar command define */
#define RADAR_CMD_START   0x55    // ví d? l?nh start radar
#define RADAR_CMD_STOP    0xAA    // ví d? l?nh stop radar

/* Prototype */
void RADAR_SendCommand(uint8_t cmd);
void RADAR_ProcessData(uint8_t *buf, uint16_t len);

#endif
