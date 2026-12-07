#include "ArdfScheduler.h"

ArdfScheduler::ArdfScheduler(FoxType foxType, ArdfMode mode) : foxType_(foxType), mode_(mode) {}

bool ArdfScheduler::isValid() const {
    switch (foxType_) {
        case FoxType::S:
            return mode_ == ArdfMode::Sprint;
        case FoxType::Fox1:
        case FoxType::Fox2:
        case FoxType::Fox3:
        case FoxType::Fox4:
        case FoxType::Fox5:
        case FoxType::Beacon:
            return true;
    }
    return false; 
}

bool ArdfScheduler::isTimeToTransmit(uint8_t minutes, uint8_t seconds) const {
    if (!isValid()) {
        return false;
    }

    if (minutes >= 60 || seconds >= 60) {
        return false; 
    }

    if (mode_ == ArdfMode::Foxoring || foxType_ == FoxType::S || foxType_ == FoxType::Beacon) {
        return true; 
    }

    uint16_t totalSeconds = static_cast<uint16_t>(minutes) * 60 + seconds;
    uint16_t modeDuration = static_cast<uint16_t>(mode_);
    uint8_t foxIndex = static_cast<uint8_t>(foxType_);
    uint16_t positionInCycle = totalSeconds % (modeDuration * 5);

    return positionInCycle >= foxIndex*modeDuration &&  positionInCycle < (foxIndex+1)*modeDuration;   
}