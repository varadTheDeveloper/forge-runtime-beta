#include "forge/filesystem/normalizers/SeparatorNormalizer.h"

namespace forge::platform
{

void SeparatorNormalizer::Normalize(
    std::string& path
)
{
    for (char& c : path)
    {
        if (c == '\\')
        {
            c = '/';
        }
    }
}

}