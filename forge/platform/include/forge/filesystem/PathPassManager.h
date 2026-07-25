#pragma once

#include <memory>
#include <vector>
#include <string>

namespace forge::platform
{

class PathPass;

class PathPassManager
{
public:

    void AddPass(
        std::unique_ptr<PathPass> pass
    );

    void Execute(
        std::string& path
    );

private:

    std::vector<
        std::unique_ptr<PathPass>
    > m_passes;

};

}