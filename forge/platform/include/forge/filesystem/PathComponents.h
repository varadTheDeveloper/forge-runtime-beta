#pragma once

#include <string>
#include <vector>

namespace forge::platform
{

struct PathComponents
{
    bool absolute = false;

    std::string root;

    std::vector<std::string> directories;

    std::string filename;
};

}