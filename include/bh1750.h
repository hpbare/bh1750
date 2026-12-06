#ifndef BH1750_H_
#define BH1750_H_

#include "bh1750_types.h"

#ifdef __cplusplus
extern "C" {
#endif

/** @brief BH1750 driver configuration. */
typedef struct {
    BH1750_I2cAddress      address;
    BH1750_MeasurementMode mode;
    BH1750_I2cWrite        i2c_write;
    BH1750_I2cRead         i2c_read;
    BH1750_DelayMs         delay_ms;
    uint8_t                mtreg;
    void                   *user_ctx;
} BH1750_Config;

/** @brief Allocate, initialize, and configure a BH1750 device handle. */
BH1750_Handle BH1750_Init(const BH1750_Config *config);

/** @brief Free a BH1750 device handle. */
void BH1750_Destroy(BH1750_Handle s);

/** @brief Read illuminance in lux (triggers measurement in one-time modes). */
BH1750_Status BH1750_ReadMeasurement(BH1750_Handle s, BH1750_MeasurementData *d);

/** @brief Set measurement mode in handle (call BH1750_PowerOn to apply in continuous modes). */
BH1750_Status BH1750_SetMode(BH1750_Handle s, BH1750_MeasurementMode mode);

/** @brief Apply handle mode to the sensor (starts continuous mode or puts one-time mode to sleep). */
BH1750_Status BH1750_PowerOn(BH1750_Handle s);

/** @brief Set Measurement Time register (31-254) and restart measurement. */
BH1750_Status BH1750_SetMTreg(BH1750_Handle s, uint8_t mtreg);

/** @brief Put sensor into Power Down mode. */
BH1750_Status BH1750_PowerDown(BH1750_Handle s);

/** @brief Power on and reset the data register. */
BH1750_Status BH1750_Reset(BH1750_Handle s);

#ifdef __cplusplus
}
#endif

#endif /* BH1750_H_ */