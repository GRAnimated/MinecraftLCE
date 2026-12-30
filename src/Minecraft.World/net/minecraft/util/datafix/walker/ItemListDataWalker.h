#pragma once

#include "net/minecraft/util/datafix/walker/KeyedDataWalker.h"
#include <vector>

class ItemListDataWalker : public KeyedDataWalker {
public:
    ItemListDataWalker(eINSTANCEOF, const std::wstring&);
    ItemListDataWalker(eINSTANCEOF, const std::vector<std::wstring>&);
    ~ItemListDataWalker() override;
    CompoundTag* doWalk(DataFixer* fixer, CompoundTag* tag, int version) override;

    std::vector<std::wstring> m_keys;
};

ASSERT_SIZEOF(ItemListDataWalker, 0x70)
