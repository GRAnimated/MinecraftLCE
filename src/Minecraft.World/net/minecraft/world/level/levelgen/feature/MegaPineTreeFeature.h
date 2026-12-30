#pragma once

#include "net/minecraft/world/level/levelgen/feature/MegaTreeFeature.h"

class MegaPineTreeFeature : public MegaTreeFeature {
public:
    static const BlockState* TRUNK;
    static const BlockState* LEAVES;
    static const BlockState* PODZOL;
    MegaPineTreeFeature(bool update, bool useBaseHeight);
    ~MegaPineTreeFeature() override;
    static void staticCtor();
    bool place(Level* level, Random& random, const BlockPos& pos) override;
    void postPlaceTree(Level* level, Random& random, const BlockPos& pos) override;
    void createCrown(Level* level, int x, int z, int y, int radius, Random& random);
    void placePodzolAt(Level* level, const BlockPos& pos);
    void placePodzolCircle(Level* level, const BlockPos& pos);

private:
    bool m_useBaseHeight;
};

ASSERT_SIZEOF(MegaPineTreeFeature, 0x30)
