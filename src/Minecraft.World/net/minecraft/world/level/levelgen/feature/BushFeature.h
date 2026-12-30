#pragma once

#include "net/minecraft/world/level/levelgen/feature/Feature.h"
#include "types.h"

class Bush;

class BushFeature : public Feature {
public:
    BushFeature(Bush* bush);
    ~BushFeature() override;
    bool place(Level* level, Random& random, const BlockPos& pos) override;

private:
    Bush* m_bush;
};

ASSERT_SIZEOF(BushFeature, 0x18)
