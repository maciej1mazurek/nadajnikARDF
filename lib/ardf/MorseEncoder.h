#pragma once
#include <cstdint>
#include "FoxType.h"

class MorseEncoder {
    public:
        explicit MorseEncoder(FoxType type);
        const char* encode() const;

    private:
        FoxType type_;       
};