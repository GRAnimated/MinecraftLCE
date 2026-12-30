#pragma once

#include "net/minecraft/world/level/material/MaterialColor.h"
#include "types.h"
#include <string>
#include <unordered_map>

class ColourTable {
public:
    ColourTable(unsigned char* data, unsigned int size);
    ColourTable(const ColourTable& original, unsigned char* data, unsigned int size);
    static void staticCtor();
    unsigned int getColour(eMinecraftColour colour);
    void read(unsigned char* data, unsigned int size);
    void setColour(const std::wstring& name, unsigned int value);

    static constexpr unsigned int COLOUR_COUNT = 486;
    unsigned int m_colours[COLOUR_COUNT];

private:
    static const wchar_t* const s_colourNames[COLOUR_COUNT];
    static std::unordered_map<std::wstring, int> s_nameToColour;
};

ASSERT_SIZEOF(ColourTable, 0x798)
