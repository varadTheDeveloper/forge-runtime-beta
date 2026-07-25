#pragma once

#include <string>

namespace forge::platform
{

class SeparatorNormalizer
{
public:

    static void Normalize(
        std::string& path
    );
};

}