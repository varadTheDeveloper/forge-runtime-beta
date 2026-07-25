#include "forge/core/Error.h"

#include <utility>

namespace forge::platform
{

Error::Error() noexcept
    : m_code(ErrorCode::Success)
{
}

Error::Error(ErrorCode code) noexcept
    : m_code(code)
{
}

Error::Error(
    ErrorCode code,
    std::string message)
    : m_code(code),
      m_message(std::move(message))
{
}

ErrorCode Error::code() const noexcept
{
    return m_code;
}

const std::string& Error::message() const noexcept
{
    return m_message;
}

bool Error::ok() const noexcept
{
    return m_code == ErrorCode::Success;
}

}