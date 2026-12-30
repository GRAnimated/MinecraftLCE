#pragma once

#include "net/minecraft/util/datafix/walker/KeyedDataWalker.h"
#include <vector>

class ItemDataWalker : public KeyedDataWalker {
public:
    ItemDataWalker(eINSTANCEOF, const std::wstring&);
    ~ItemDataWalker() override;
    CompoundTag* doWalk(DataFixer* fixer, CompoundTag* tag, int version) override;

    std::vector<std::wstring> m_keys;
};

ASSERT_SIZEOF(ItemDataWalker, 0x70)
