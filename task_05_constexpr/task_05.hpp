#pragma once

#include <array>
#include <cstdint>
#include <stdexcept>

inline std::uintmax_t fibonacci(std::uintmax_t n)
{
    if (n == 0 || n == 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

inline std::array<std::uintmax_t, 10> fibonacci_lookup_table{};

std::uintmax_t fast_fibonacci(std::uintmax_t n)
{
    return fibonacci(n);
}

namespace MP
{
} // namespace MP

namespace MO
{ } // namespace MO

namespace MK
{ } // namespace MK