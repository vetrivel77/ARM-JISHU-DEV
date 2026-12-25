/*
 * W25X16A.c
 *
 *  Created on: Dec 17, 2026
 *      Author: sathi
 */
#include "main.h"
#include "W25X16A.h"


extern SPI_HandleTypeDef hspi1;

#define W25X_SPI		hspi1
#define W25X_Delay		(uint32_t time) HAL_Delay(time)

HAL_StatusTypeDef s0;

void CS_LOW(void)
{
	 HAL_GPIO_WritePin(SPI1_CS_GPIO_Port,SPI1_CS_Pin, GPIO_PIN_RESET);
}

void CS_HIGH(void)
{
	 HAL_GPIO_WritePin(SPI1_CS_GPIO_Port,SPI1_CS_Pin, GPIO_PIN_SET);
}

void SPI_WRITE(uint8_t *wdata,uint16_t wlen)
{
	HAL_SPI_Transmit(&W25X_SPI, wdata, wlen, 100);
}


void SPI_READ(uint8_t *rdata,uint16_t rlen)
{
	HAL_SPI_Receive(&W25X_SPI, rdata, rlen, 150);
}

void SPI_JDEC_VERIFY(uint8_t *Rbuff)
{
	uint8_t cmd = 0x9F;
	CS_LOW();
	SPI_WRITE(&cmd, 1);
	SPI_READ(Rbuff, 3);
	CS_HIGH();
}
////////wrong
void SPI_SECTOR_ERASE(uint32_t SecAddr)
{
    uint8_t TxData[4];
    // Sector Erase command + 24-bit address
    TxData[0] = SECTOR_ERASE;
    TxData[1] = (uint8_t)(SecAddr >> 16);
    TxData[2] = (uint8_t)(SecAddr >> 8);
    TxData[3] = (uint8_t)SecAddr;

    CS_LOW();

    HAL_SPI_Transmit(&hspi1, TxData, 4, 1000);

    CS_HIGH();
}

void SPI_WRITE_ENABLE(void)
{
	uint8_t cmd = WRITE_ENABLE;
	CS_LOW();
	HAL_SPI_Transmit(&hspi1, &cmd, 1, 1000);
	CS_HIGH();
}

uint8_t SPI_WEL_STSCHECK(void)
{
	uint8_t rxdata_1 = '\0', rxdata_2 = '\0';
	CS_LOW();
	HAL_SPI_TransmitReceive(&hspi1, (uint8_t*)WRITE_STS_REG, &rxdata_1, 1, 100); //full duplex
	HAL_Delay(10);
	HAL_SPI_TransmitReceive(&hspi1, (uint8_t*)0xFF, &rxdata_2, 1, 100);
	CS_HIGH();
	return rxdata_2;
}

HAL_StatusTypeDef flash_page_program(uint32_t addr,uint8_t *data,uint16_t len)
{
    uint8_t cmd[4];
    uint16_t flag = 0;
    // Enable write
    SPI_WRITE_ENABLE();

    cmd[0] = PROGRAM_PAGE;
    cmd[1] = (uint8_t)(addr >> 16);
    cmd[2] = (uint8_t)(addr >> 8);
    cmd[3] = (uint8_t)addr;

    CS_LOW();
    HAL_SPI_Transmit(&hspi1, cmd, 4, 1000);
    HAL_StatusTypeDef VAL = HAL_SPI_Transmit(&hspi1, data, len, 1000);
    CS_HIGH();

    if(VAL == HAL_OK){
    	VAL = flash_wait_busy();
    }
	return VAL;
}

HAL_StatusTypeDef flash_wait_busy(void)
{
    uint32_t start = HAL_GetTick();

    while (flash_read_status() & 0x01)
    {
        if ((HAL_GetTick() - start) > 10000)
            return HAL_TIMEOUT;
    }

    return HAL_OK;
}

HAL_StatusTypeDef flash_read(uint32_t addr,uint8_t *buf,uint32_t len)
{
    uint8_t TxData[4];

    TxData[0] = READ_DATA;
    TxData[1] = (uint8_t)(addr >> 16);
    TxData[2] = (uint8_t)(addr >> 8);
    TxData[3] = (uint8_t)addr;

    CS_LOW();

    HAL_SPI_Transmit(&hspi1, TxData, 4, 1000);

    HAL_SPI_Receive(&hspi1, buf, len, 1000);

    CS_HIGH();

}

uint8_t flash_read_status(void)
{
    uint8_t cmd = READ_STS_REG;
    uint8_t status = 0xFF;

    CS_LOW();
    HAL_SPI_Transmit(&hspi1, &cmd, 1, 1000);
    HAL_SPI_Receive(&hspi1, &status, 1, 1000);
    CS_HIGH();

    return status;
}

