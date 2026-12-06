#ifndef BH1750_TYPES_H_
#define BH1750_TYPES_H_

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct BH1750_PrivateHandle* BH1750_Handle;

typedef float BH1750_MeasurementData;

/** @brief BH1750 status codes. */
typedef enum {
    BH1750_OK                =  0, /**< Operation completed successfully. */
    BH1750_ERROR_INVALID_ARG = -1, /**< Invalid argument. */
    BH1750_ERROR_CRC         = -2, /**< CRC-8 validation failed. */
    BH1750_ERROR_I2C         = -3, /**< I2C bus communication error. */
    BH1750_ERROR_NOT_INIT    = -4, /**< Driver not initialized. */
    BH1750_ERROR_NO_MEM      = -5  /**< Memory allocation failed. */
} BH1750_Status;

/** @brief 7-bit I2C device address. */
typedef enum {
    BH1750_I2C_ADDR_LOW  = 0x23, /**< ADDR pin connected to GND. */
    BH1750_I2C_ADDR_HIGH = 0x5C  /**< ADDR pin connected to VCC. */
} BH1750_I2cAddress;

/** @brief Sensor measurement mode. */
typedef enum {
    BH1750_MODE_CONT_H_RES  = 0x10, /**< Continuous Mode (1 lx resolution, ~180ms). */
    BH1750_MODE_CONT_H_RES2 = 0x11, /**< Continuous Mode (0.5 lx resolution, ~180ms). */
    BH1750_MODE_CONT_L_RES  = 0x13, /**< Continuous Mode (4 lx resolution, ~24ms). */
    BH1750_MODE_ONE_H_RES   = 0x20, /**< One Time Mode (1 lx resolution, ~180ms). */
    BH1750_MODE_ONE_H_RES2  = 0x21, /**< One Time Mode (0.5 lx resolution, ~180ms). */
    BH1750_MODE_ONE_L_RES   = 0x23  /**< One Time Mode (4 lx resolution, ~24ms). */
} BH1750_MeasurementMode;

/** @brief BH1750 control commands. */
typedef enum {
    BH1750_CMD_POWER_DOWN = 0x00,
    BH1750_CMD_POWER_ON   = 0x01,
    BH1750_CMD_RESET      = 0x07
} BH1750_ControlCommand;

/** @brief Measurement Time register bounds. */
typedef enum {
    BH1750_MTREG_MIN     = 0x1F,
    BH1750_MTREG_DEFAULT = 0x45,
    BH1750_MTREG_MAX     = 0xFE
} BH1750_MregRange;

/** @brief Platform I2C write callback. Returns 0 on success. */
typedef int (*BH1750_I2cWrite)(BH1750_Handle s, const uint8_t *data, size_t len);

/** @brief Platform I2C read callback. Returns 0 on success. */
typedef int (*BH1750_I2cRead)(BH1750_Handle s, uint8_t *data, size_t len);

/** @brief Platform blocking delay callback, in milliseconds. */
typedef void (*BH1750_DelayMs)(uint32_t ms);

#ifdef __cplusplus
}
#endif

#endif /* BH1750_TYPES_H_ */