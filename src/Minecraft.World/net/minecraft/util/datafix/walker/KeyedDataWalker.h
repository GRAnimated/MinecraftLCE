#pragma once

#include "net/minecraft/resources/ResourceLocation.h"
#include "net/minecraft/util/datafix/walker/DataWalker.h"
#include "types.h"

class KeyedDataWalker : public DataWalker {
public:
    explicit KeyedDataWalker(eINSTANCEOF);
    ~KeyedDataWalker() override;
    CompoundTag* walk(DataFixer* fixer, CompoundTag* tag, int version) override;
    virtual CompoundTag* doWalk(DataFixer*, CompoundTag*, int version) = 0;

    ResourceLocation m_key;
};

ASSERT_SIZEOF(KeyedDataWalker, 0x58)
