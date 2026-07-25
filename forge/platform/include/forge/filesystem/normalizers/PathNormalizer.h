#pragma once

#include <string>

namespace forge::platform
{

class PathNormalizer
{
public:

    static std::string Normalize(
        std::string path
    );
};

}