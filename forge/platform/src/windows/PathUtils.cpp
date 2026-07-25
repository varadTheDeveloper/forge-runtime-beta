#include "forge/filesystem/PathUtils.h"

namespace forge::platform
{

bool PathUtils::IsAbsolute(const std::string& path)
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
        (
            path[2] == '\\'
            ||
            path[2] == '/'
        );
}

}