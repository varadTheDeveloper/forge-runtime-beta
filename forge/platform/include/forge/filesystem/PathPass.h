#pragma once

#include <string>

namespace forge::platform
{

class PathPass
{
public:

    virtual ~PathPass() = default;

    virtual void Execute(
        std::string& path
    ) = 0;

};

}