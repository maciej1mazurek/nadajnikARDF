#include "MorseEncoder.h"

MorseEncoder::MorseEncoder(FoxType type) : type_(type) {}
const char* MorseEncoder::encode() const {
    switch (type_) {
        case FoxType::Fox1:
            return "-- --- .";
        case FoxType::Fox2:
            return "-- --- ..";
        case FoxType::Fox3:
            return "-- --- ...";
        case FoxType::Fox4:
            return "-- --- ....";
        case FoxType::Fox5:
            return "-- --- .....";
        case FoxType::S:
            return "...";
        case FoxType::Beacon:
            return "-- ---";
    }
    return "";
}
