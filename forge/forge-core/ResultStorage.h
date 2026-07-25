#pragma once

#include <utility>

#include "forge/core/Error.h"

namespace forge::core
{

template<typename T>
union ResultStorage
{
    constexpr ResultStorage() noexcept
    {
    }

    constexpr ~ResultStorage() noexcept
    {
    }

    T value;
    Error error;
};

} // namespace forge::core