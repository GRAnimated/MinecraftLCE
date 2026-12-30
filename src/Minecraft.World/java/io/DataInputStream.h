#pragma once

#include "java/io/DataInput.h"
#include "java/io/InputStream.h"
#include "net/minecraft/world/ArrayWithLength.h"

class BlockPos;
class CompoundTag;
class ItemInstance;

class DataInputStream : public InputStream, public DataInput {
public:
    DataInputStream(InputStream* stream);
    virtual ~DataInputStream();

    int read() override;
    int read(arrayWithLength<unsigned char> array) override;
    int read(arrayWithLength<unsigned char> array, unsigned int start, unsigned int length) override;
    void close() override;
    long long skip(long long amount) override;

    bool readBoolean() override;
    unsigned char readByte() override;
    unsigned char readUnsignedByte() override;
    int readUnsignedShort() override;
    wchar_t readChar() override;
    // todo: wrong order likely, need to maintain matching tho
    bool readBytes(arrayWithLength<unsigned char> array) override;
    bool readFully(arrayWithLength<unsigned char> array) override;
    bool readFully(arrayWithLength<char> array) override;
    double readDouble() override;
    float readFloat() override;
    int readInt() override;
    long readLong() override;
    short readShort() override;
    std::wstring readUTF() override;
    int readUTFChar() override;
    PlayerUID readPlayerUID() override;
    void skipBytes(long long amount) override;

    int readVarInt();
    long readVarLong();
    BlockPos readBlockPos();
    BlockPos* readBlockPosPointer();
    not_null_ptr<ItemInstance> readItem();
    CompoundTag* readNbt();
    CompoundTag* readCompressedNbt();
    void deleteChildStream();

    InputStream* m_inputStream;
};
