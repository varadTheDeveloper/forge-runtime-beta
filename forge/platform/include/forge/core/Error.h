#pragma once

#include <string>

namespace forge::platform
{

enum class ErrorCode
{
    Success = 0,

    Unknown,

    InvalidArgument,

    FileNotFound,

    PermissionDenied,

    AlreadyExists,

    NotSupported,

    EndOfFile,

    OutOfMemory,

    IOError,

    Timeout
};

class Error
{
public:

    Error() noexcept;

    explicit Error(ErrorCode code) noexcept;

    Error(
        ErrorCode code,
        std::string message);

    ErrorCode code() const noexcept;

    const std::string& message() const noexcept;

    bool ok() const noexcept;

private:

    ErrorCode m_code;

    std::string m_message;
};

}