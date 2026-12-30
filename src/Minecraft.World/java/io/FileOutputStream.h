#pragma once

#include "java/io/OutputStream.h"
#include "nn/fs/fs_types.h"

class File;

class FileOutputStream : public OutputStream {
public:
    FileOutputStream(const File& file);

    ~FileOutputStream() override;
    void write(unsigned int value) override;
    void write(arrayWithLength<unsigned char> bytes) override;
    void write(arrayWithLength<unsigned char> bytes, unsigned int offset, unsigned int length) override;
    void close() override;
    void flush() override;

    FileOutputStream(const FileOutputStream&) = delete;
    FileOutputStream& operator=(const FileOutputStream&) = delete;

    nn::fs::FileHandle* m_file;
};
