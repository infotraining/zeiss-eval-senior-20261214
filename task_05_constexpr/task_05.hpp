#pragma once

#include <array>
#include <cstdint>
#include <stdexcept>

// inline std::uintmax_t fibonacci(std::uintmax_t n)
// {
//     if (n == 0 || n == 1)
//         return n;
//     return fibonacci(n - 1) + fibonacci(n - 2);
// }

// inline std::array<std::uintmax_t, 10> fibonacci_lookup_table{};

// std::uintmax_t fast_fibonacci(std::uintmax_t n)
// {
//     return fibonacci(n);
// }

namespace MP
{
} // namespace MP

namespace MO
{ } // namespace MO

inline namespace MK
{
    inline constexpr std::uintmax_t fibonacci(std::uintmax_t n)
    {
        if (n == 0 || n == 1)
            return n;
        return fibonacci(n - 1) + fibonacci(n - 2);
    }

    inline constexpr std::array<std::uintmax_t, 10> make_table()
    {
        std::array<std::uintmax_t, 10> result{};
        
        for (int i = 0; i < 10; i++)
        {
            result[i] = fibonacci(i);
        }
        
        return result;
    }

    inline constexpr std::array<std::uintmax_t, 10> fibonacci_lookup_table = make_table();

    constexpr std::uintmax_t fast_fibonacci(std::uintmax_t n)
    {
        if (n < 10)
            return fibonacci_lookup_table[n];

        return fibonacci(n);
    }
} // namespace MK