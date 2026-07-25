#include "forge/core/memory/DefaultAllocator.h"

#include "forge/core/memory/detail/AllocationBackend.h"

namespace forge::core::memory
{

void* DefaultAllocator::Allocate(
    usize size,
    usize alignment) noexcept
{
    return detail::Allocate(
        size,
        alignment);
}

void DefaultAllocator::Deallocate(
    void* memory,
    usize,
    usize alignment) noexcept
{
    detail::Deallocate(
        memory,
        alignment);
}

Allocator& GetDefaultAllocator() noexcept
{
    static DefaultAllocator allocator;

    return allocator;
}

} // namespace forge::core::memory