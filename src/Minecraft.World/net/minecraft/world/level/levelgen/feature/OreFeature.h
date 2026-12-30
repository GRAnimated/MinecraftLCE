#pragma once

#include "types.h"

#include "net/minecraft/world/level/biome/Biome.h"
#include "net/minecraft/world/level/block/state/properties/AbstractProperty.h"
#include "net/minecraft/world/level/levelgen/feature/Feature.h"

class Block;

class OreFeature : public Feature {
public:
    OreFeature(const BlockState* state, int size);
    OreFeature(const BlockState* state, int size, const Predicate<const Biome::BlockPair&>* predicate);

    class NaturalStonePredicate : public Predicate<const Biome::BlockPair&> {
    public:
        bool apply(const Biome::BlockPair& block) const override;
        ~NaturalStonePredicate() override;
    };

    using Feature::init;
    void init(const BlockState* state, int size, const Predicate<const Biome::BlockPair&>* predicate);

    bool place(Level* level, Random& random, const BlockPos& pos) override;

private:
    Biome::BlockPair m_ore;
    int m_size;
    const Predicate<const Biome::BlockPair&>* m_predicate;
};

ASSERT_SIZEOF(OreFeature, 0x20)
