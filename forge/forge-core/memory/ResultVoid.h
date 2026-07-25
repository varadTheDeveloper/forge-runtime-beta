#pragma once

#include <forge/core/ResultFwd.h>
#include <forge/core/Error.h>
#include <forge/core/Failure.h>

namespace forge::core
{

template<>
class [[nodiscard]] Result<void>
{
public:
void Ignore() const noexcept;
    //==========================================================================
    // Construction
    //==========================================================================

    Result();

    explicit Result(const Failure& failure);

    explicit Result(Failure&& failure);

    Result(const Result& other);

    Result(Result&& other) noexcept;

    ~Result();

    //==========================================================================
    // Assignment
    //==========================================================================

    Result& operator=(const Result& other);

    Result& operator=(Result&& other) noexcept;

    //==========================================================================
    // State
    //==========================================================================

    [[nodiscard]]
    bool HasValue() const noexcept;

    [[nodiscard]]
    bool HasError() const noexcept;

    [[nodiscard]]
    explicit operator bool() const noexcept;

    //==========================================================================
    // Utilities
    //==========================================================================

    void Ignore() const noexcept;

    //==========================================================================
    // Error Access
    //==========================================================================

    [[nodiscard]]
    Error& Error() noexcept;

    [[nodiscard]]
    const Error& Error() const noexcept;

private:

    forge::core::Error error_;

    bool has_value_{ true };
};

} // namespace forge::core

#include <forge/core/ResultVoid.inl>