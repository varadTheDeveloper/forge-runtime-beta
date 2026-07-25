#pragma once

#include <string>

namespace forge::platform
{

class PathUtils
{
public:

    static bool IsAbsolute(const std::string& path);

};

}