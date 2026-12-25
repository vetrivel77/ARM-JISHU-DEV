/*
 * W25X16A.h
 *
 *  Created on: Dec 17, 2026
 *      Author: sathi
 */

#ifndef INC_W25X16A_H_
#define INC_W25X16A_H_

#define	WRITE_ENABLE	0x06
#define	WRITE_DISABLE	0x04
#define READ_STS_REG	0x05
#define WRITE_STS_REG	0x01
#define READ_DATA		0x03
#define FAST_READ		0x0B
#define PROGRAM_PAGE	0x02
#define BLOCK_ERASE		0xD8
#define	SECTOR_ERASE	0x20
#define CHIP_ERASE		0xC7
#define JEDEC_ID		0x9F
#define POWER_DOWN		0xB9
#define RDP				0xAB

void CS_LOW(void);
void CS_HIGH(void);
void SPI_WRITE(uint8_t *wdata,uint16_t wlen);
void SPI_READ(uint8_t *rdata,uint16_t rlen);
void SPI_JDEC_VERIFY(uint8_t *Rbuff);
void SPI_WRITE_ENABLE(void);
void SPI_SECTOR_ERASE(uint32_t SecAddr);
uint8_t SPI_WEL_STSCHECK(void);
HAL_StatusTypeDef flash_wait_busy(void);
uint8_t flash_read_status(void);

HAL_StatusTypeDef flash_page_program(uint32_t addr,uint8_t *data,uint16_t len);

HAL_StatusTypeDef flash_read(
    uint32_t addr,
    uint8_t *buf,
    uint32_t len);
HAL_StatusTypeDef flash_wait_busy(void);

#endif /* INC_W25X16A_H_ */
