/*
 * EEPROM.c
 *
 *  Created on: Dec 18, 2026
 *      Author: sathi
 */
#include "EEPROM.h"


extern I2C_HandleTypeDef hi2c1;

int I2C_WRITE(uint8_t *wdata,uint16_t w_addr,uint16_t wlen)
{
	if(HAL_I2C_Mem_Write(&hi2c1, EEPROM_ADDR, w_addr, I2C_MEMADD_SIZE_8BIT, wdata, wlen, 100) == 0x00)
	{
		return 0;
	}else
	{
		return -1;
	}
}

int I2C_READ(uint8_t *rdata,uint16_t r_addr,uint16_t rlen)
{
	if(HAL_I2C_Mem_Read(&hi2c1, EEPROM_ADDR, r_addr, I2C_MEMADD_SIZE_8BIT, rdata, rlen, 100) == 0x00)
	{
		return 0;
	}else
	{
		return -2;
	}
}
