#pragma once

#include "java/io/File.h"
#include "net/minecraft/world/ArrayWithLength.h"
#include "types.h"
#include <unordered_map>

class DataInputStream;

struct ArchiveEntry {
    std::wstring name;
    int offset = 0;
    int length = 0;
    bool compressed = false;
};

class ArchiveFile : public File {
public:
    explicit ArchiveFile(File file);
    ~ArchiveFile();
    ArchiveFile(const ArchiveFile&) = delete;
    ArchiveFile& operator=(const ArchiveFile&) = delete;

    bool hasFile(const std::wstring& name);
    arrayWithLength<unsigned char> getFile(const std::wstring& name);
    void readHeader(DataInputStream* input);

    unsigned char* m_data;
    bool m_inMemory;
    std::unordered_map<std::wstring, ArchiveEntry*> m_entries;
};

ASSERT_SIZEOF(ArchiveEntry, 0x28)
ASSERT_SIZEOF(ArchiveFile, 0x50)
