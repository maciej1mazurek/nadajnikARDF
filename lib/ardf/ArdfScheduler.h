#pragma once
#include <cstdint>
#include "FoxType.h"

enum class ArdfMode : uint16_t {
    Classic = 60,
    Short = 30,
    Sprint = 12,
    Foxoring = 0
};

class ArdfScheduler {
    public:
        ArdfScheduler(FoxType foxType, ArdfMode mode);
        bool isValid() const;
        bool isTimeToTransmit(uint8_t minutes, uint8_t seconds) const;
    private:
        FoxType foxType_;
        ArdfMode mode_;  
};