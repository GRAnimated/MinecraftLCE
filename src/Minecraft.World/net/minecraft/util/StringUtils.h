#pragma once

#include <sstream>
#include <string>
#include <vector>

namespace std {
inline namespace __1 {
wstring to_wstring(bool);
}
}  // namespace std

std::wstring replaceAll(const std::wstring& input, const std::wstring& from, const std::wstring& to);

std::vector<std::wstring>& split(const std::wstring& text, wchar_t delimiter,
                                 std::vector<std::wstring>& output);
std::vector<std::wstring> split(const std::wstring& text, wchar_t delimiter);

template <typename T>
T _fromString(const std::wstring& text) {
    std::wistringstream stream(text);
    T value;
    stream >> value;
    return value;
}
