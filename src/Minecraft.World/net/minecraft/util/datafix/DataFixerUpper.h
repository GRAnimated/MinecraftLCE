#pragma once

#include "net/minecraft/util/datafix/DataFixer.h"
#include "types.h"
#include <string>
#include <unordered_map>
#include <vector>

class CompoundTag;
class DataFix;
class DataWalker;

class DataFixerUpper : public DataFixer {
public:
    explicit DataFixerUpper(int version);
    CompoundTag* updateData(DataFixTypes::EDataFixTypes type, CompoundTag* tag);
    CompoundTag* update(DataFixTypes::EDataFixTypes type, CompoundTag* tag, int version) override;
    CompoundTag* applyFixes(DataFixTypes::EDataFixTypes type, CompoundTag* tag, int version);
    CompoundTag* applyWalkers(DataFixTypes::EDataFixTypes type, CompoundTag* tag, int version);
    std::vector<DataWalker*>* getOrCreateWalker(DataFixTypes::EDataFixTypes type);
    std::vector<DataFix*>* getOrCreateFix(DataFixTypes::EDataFixTypes type);
    void addWalker(DataFixTypes::EDataFixTypes type, DataWalker* walker);
    void addFixer(DataFixTypes::EDataFixTypes type, DataFix* fix);

    int m_version;
    std::unordered_map<DataFixTypes::EDataFixTypes, std::vector<DataWalker*>*> m_walkers;
    std::unordered_map<DataFixTypes::EDataFixTypes, std::vector<DataFix*>*> m_fixes;
    static const std::wstring DATA_VERSION_KEY;
};

ASSERT_SIZEOF(DataFixerUpper, 0x60)
