#include "forge/filesystem/PathTraits.h"

#include <cctype>

namespace forge::platform
{

bool PathTraits::IsAbsolute(const std::string& path)
{
    if (path.length() < 3)
    {
        return false;
    }

    return
        std::isalpha(
            static_cast<unsigned char>(path[0])
        )
        &&
        path[1] == ':'
        &&
        IsSeparator(path[2]);
}

bool PathTraits::IsSeparator(char c)
{
    return c == '\\' || c == '/';
}

char PathTraits::PreferredSeparator()
{
    return '\\';
}

bool PathTraits::IsCaseSensitive()
{
    return false;
}

std::size_t PathTraits::MaxPathLength()
{
    return 260;
}

}