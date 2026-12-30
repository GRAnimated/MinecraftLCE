#pragma once

#include "net/minecraft/world/level/levelgen/feature/MegaTreeFeature.h"

class MegaJungleTreeFeature : public MegaTreeFeature {
public:
    MegaJungleTreeFeature(bool update, int minHeight, int heightRange, const BlockState* trunk,
                          const BlockState* leaves);
    ~MegaJungleTreeFeature() override;
    bool place(Level* level, Random& random, const BlockPos& pos) override;
    void createCrown(Level* level, const BlockPos& pos, int radius);
    void placeVine(Level* level, Random& random, const BlockPos& pos, const BooleanProperty* property);
};
