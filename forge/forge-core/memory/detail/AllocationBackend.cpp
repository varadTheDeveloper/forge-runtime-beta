#include "forge-core/memory/detail/AllocationBackend.h"

#include <bit>
#include <new>

namespace forge::core::memory::detail
{

void* Allocate(
    Size  size,
    Size alignment) noexcept
{
    if (size == 0)
    {
        return nullptr;
    }

    if (alignment == 0 || !std::has_single_bit(alignment))
    {
        return nullptr;
    }

    try
    {
        return ::operator new(
            size,
            std::align_val_t{alignment});
    }
    catch (const std::bad_alloc&)
    {
        return nullptr;
    }
}

void Deallocate(
    void* memory,
    Size  alignment) noexcept
{
    ::operator delete(
        memory,
        std::align_val_t{alignment});
}

} // namespace forge::core::memory::detail