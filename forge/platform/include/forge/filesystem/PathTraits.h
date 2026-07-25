#pragma once

#include <string>

namespace forge::platform
{

class PathTraits
{
public:

    static bool IsAbsolute(const std::string& path);

    static bool IsSeparator(char c);

    static char PreferredSeparator();

    static bool IsCaseSensitive();

    static std::size_t MaxPathLength();
};

}