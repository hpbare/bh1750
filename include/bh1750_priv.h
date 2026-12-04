#ifndef BH1750_PRIV_H_
#define BH1750_PRIV_H_

#include "bh1750_types.h"
#include <stdint.h>

struct BH1750_PrivateHandle {
    BH1750_MeasurementMode mode;
    BH1750_I2cAddress      address;
    BH1750_I2cWrite        i2c_write;
    BH1750_I2cRead         i2c_read;
    BH1750_DelayMs         delay_ms;
    uint8_t                mtreg;
    void                   *user_ctx;
};

#endif /* BH1750_PRIV_H_ */