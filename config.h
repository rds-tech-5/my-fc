#pragma once

#define FC_TARGET_MCU     STM32H723
#define BOARD_NAME        MYH723
#define MANUFACTURER_ID   Rahul
#define SYSTEM_HSE_MHZ    25

#define LED0_PIN          PE3
#define LED0_INVERTED


#define USE_GYRO
#define USE_ACC
#define USE_GYRO_SPI_MPU6500
#define USE_ACC_SPI_MPU6500
#define USE_GYRO_SPI_ICM42688P
#define USE_ACC_SPI_ICM42688P
#define USE_BARO
#define USE_BARO_BMP280
#define USE_BARO_DPS310
