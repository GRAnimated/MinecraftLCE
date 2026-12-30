#pragma once

#include "net/minecraft/world/level/levelgen/feature/AbstractTreeFeature.h"

class MegaTreeFeature : public AbstractTreeFeature {
public:
    MegaTreeFeature(bool update, int minHeight, int heightRange, const BlockState* trunk,
                    const BlockState* leaves);
    virtual int calcTreeHeigth(Random& random);
    virtual bool prepareTree(Level* level, Random&, const BlockPos& pos, int height);
    virtual void placeDoubleTrunkLeaves(Level* level, const BlockPos& pos, int radius);
    virtual void placeSingleTrunkLeaves(Level* level, const BlockPos& pos, int radius);
    bool checkIsFree(Level* level, const BlockPos& pos, int height);
    bool makeDirtFloor(const BlockPos& pos, Level* level);

protected:
    int m_heightRange;
};

ASSERT_SIZEOF(MegaTreeFeature, 0x30)
