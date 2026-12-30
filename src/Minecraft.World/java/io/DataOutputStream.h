#pragma once

#include <string>

#include "java/io/DataOutput.h"
#include "java/io/OutputStream.h"
#include "java/io/types/Double.h"
#include "java/io/types/Float.h"
#include "net/minecraft/world/ArrayWithLength.h"
#include "types.h"

class BlockPos;
class CompoundTag;
class ItemInstance;

class DataOutputStream : public OutputStream, public DataOutput {
public:
    DataOutputStream(OutputStream* output);

    virtual ~DataOutputStream();
    void write(unsigned int) override;
    void write(arrayWithLength<unsigned char> bytes) override;
    void write(arrayWithLength<unsigned char> bytes, unsigned int start, unsigned int length) override;
    void close() override;
    void flush() override;
    void writeBytes(arrayWithLength<unsigned char> bytes) override;
    void writeByte(unsigned char) override;
    void writeDouble(double value) override;
    void writeFloat(float value) override;
    void writeInt(int) override;
    void writeLong(long long value) override;
    void writeShort(short) override;
    virtual void writeUnsignedShort(unsigned short);
    void writeChar(wchar_t value) override;
    void writeChars(const std::wstring& str) override;
    void writeBoolean(bool) override;
    void writeUTF(const std::wstring& value) override;
    void writePlayerUID(PlayerUID uid) override;

    void writeVarInt(int value);
    void writeVarLong(long value);
    void writeBlockPos(const BlockPos& pos);
    void writeItem(not_null_ptr<ItemInstance> item);
    void writeNbt(CompoundTag* tag);

    void deleteChildStream();

    int getSize() const { return m_size; }

    OutputStream* m_outputStream;
    int m_size;
};
