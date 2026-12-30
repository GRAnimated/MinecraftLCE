#pragma once

#include "com/mojang/nbt/Tag.h"

class StringTag : public Tag {
public:
    StringTag();
    explicit StringTag(const std::wstring& value);

    void write(DataOutput* output) override;
    void load(DataInput* input, int) override;
    std::wstring toString() override;
    u8 getId() override;
    ~StringTag() override;
    bool equals(Tag* other) override;
    Tag* copy() override;
    bool isEmpty() const override;
    std::wstring getAsString() override;

    std::wstring m_data;
};
