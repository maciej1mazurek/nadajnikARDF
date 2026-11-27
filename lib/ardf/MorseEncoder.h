#pragma once
#include <cstdint>

enum class FoxType : uint8_t {
    Fox1,
    Fox2,
    Fox3,
    Fox4,
    Fox5,
    S,
    Beacon
};

class MorseEncoder {
    public:
        explicit MorseEncoder(FoxType type);
        const char* encode() const;

    private:
        FoxType type_;       
};