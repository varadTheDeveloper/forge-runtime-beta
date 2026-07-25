#include "forge/filesystem/transforms/SeparatorTransform.h"

namespace forge::platform
{

void SeparatorTransform::Transform(std::string& path)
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