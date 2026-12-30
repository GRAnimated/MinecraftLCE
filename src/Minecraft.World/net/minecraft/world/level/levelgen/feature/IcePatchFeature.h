#pragma once

#include "net/minecraft/world/level/levelgen/feature/Feature.h"

class Block;
class IcePatchFeature : public Feature {
public:
    IcePatchFeature(int radius);
    ~IcePatchFeature() override;
    bool place(Level* level, Random& random, const BlockPos& origin) override;

private:
    Block* m_block;
    int m_radius;
};
