#pragma once

#include <utility>

#include "forge/core/Error.h"

namespace forge::platform
{

template<typename T>
class Result
{
public:

    Result(const T& value)
        : m_value(value),
          m_error()
    {
    }

    Result(T&& value)
        : m_value(std::move(value)),
          m_error()
    {
    }

    Result(Error error)
        : m_value(),
          m_error(std::move(error))
    {
    }

    bool ok() const noexcept
    {
        return m_error.ok();
    }

    explicit operator bool() const noexcept
    {
        return ok();
    }

    const T& value() const noexcept
    {
        return m_value;
    }

    T& value() noexcept
    {
        return m_value;
    }

    const Error& error() const noexcept
    {
        return m_error;
    }

private:

    T m_value;

    Error m_error;
};

}