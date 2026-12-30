#pragma once

#include "net/minecraft/world/level/levelgen/feature/Feature.h"
#include "types.h"

class ReedsFeature : public Feature {
public:
    // name guessed
    ReedsFeature() = default;
    ~ReedsFeature() override = default;
    bool place(Level* level, Random& random, const BlockPos& pos) override;
};

ASSERT_SIZEOF(ReedsFeature, 0x10)
