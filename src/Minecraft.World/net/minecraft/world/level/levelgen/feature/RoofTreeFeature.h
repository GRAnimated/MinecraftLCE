#pragma once

#include "net/minecraft/world/level/levelgen/feature/AbstractTreeFeature.h"

class RoofTreeFeature : public AbstractTreeFeature {
public:
    static const BlockState* TRUNK;
    static const BlockState* LEAVES;
    RoofTreeFeature(bool update);
    ~RoofTreeFeature() override;
    static void staticCtor();
    bool place(Level* level, Random& random, const BlockPos& pos) override;
    bool canPlaceTreeOfHeight(Level* level, const BlockPos& pos, int height);
    void placeLogAt(Level* level, const BlockPos& pos);
    void placeLeafAt(Level* level, int x, int y, int z);
};

ASSERT_SIZEOF(RoofTreeFeature, 0x28)
