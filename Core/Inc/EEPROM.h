/*
 * EEPROM.h
 *
 *  Created on: Dec 18, 2026
 *      Author: sathi
 */

#ifndef INC_EEPROM_H_
#define INC_EEPROM_H_

#include <stdint.h>
#include "main.h"

#define EEPROM_ORI_ADDR		0X50 //A0->gnd
#define	EEPROM_ADDR			(EEPROM_ORI_ADDR << 1) //For HAL program need to shift one position becoz it supports 8bit's

#define I2C_MEMADD_SIZE_8BIT    0x00000001U
#define I2C_MEMADD_SIZE_16BIT   0x00000010U

int I2C_WRITE(uint8_t *wdata,uint16_t w_addr,uint16_t wlen);
int I2C_READ(uint8_t *rdata,uint16_t r_addr,uint16_t rlen);

#endif /* INC_EEPROM_H_ */
