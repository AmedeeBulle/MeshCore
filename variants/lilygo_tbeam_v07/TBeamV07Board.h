#pragma once

#include <helpers/ESP32Board.h>
#if defined(DISABLE_BROWNOUT)
#include <soc/rtc_cntl_reg.h>
#include <soc/soc.h>
#endif

class TBeamV07Board : public ESP32Board {
public:
  void begin() {
#if defined(DISABLE_BROWNOUT)
    WRITE_PERI_REG(RTC_CNTL_BROWN_OUT_REG, 0);
#endif
    ESP32Board::begin();
  }

  uint32_t getIRQGpio() override {
    return P_LORA_DIO_0;
  }

  const char* getManufacturerName() const override {
    return "LilyGo T-Beam v0.7";
  }
};
