#pragma once

#include <cstddef>
#include <ranges>
#include <stdexcept>
#include <vector>

namespace exercise
{

    namespace MP
    {
    } // namespace MP

    inline namespace MO
    {
        template <typename T>
        concept IntegralRange = std::ranges::input_range<T> && requires(T range) {
            std::integral<decltype(*range.cbegin())>;
        };

        template <IntegralRange Range>
        auto sum_of_evens(Range range)
        {
            // return result;
            return 0;
        }

        template <IntegralRange Range>
        std::vector<Range> chunk(Range range, std::size_t size)
        {
            const auto full_size = std::ranges::size(range);
            if (size < 1)
                throw std::invalid_argument("Size is too small.");

            if (size > full_size)
                throw std::invalid_argument("Size is greather than range size.");

            std::vector<Range> results;
            for (size_t i = 0; i < full_size; ++i)
            {
                results.push_back(std::vector(range.cbegin() + i * size, range.cbegin() + (i + 1) * size + 1));
            }

            return results;
        }

    } // namespace MO

    namespace MK
    {
        template <typename T>
        concept IntegralRange = std::ranges::input_range<T> && std::integral<std::ranges::range_value_t<T>>;

        template <IntegralRange R>
        auto sum_of_evens(R range)
        {
            using integral_type = std::ranges::range_value_t<R>;

            integral_type sum = 0;
            for (auto element : range)
                if (element % 2 == 0)
                    sum += element;

            return sum;
        }

        template <IntegralRange R>
        auto chunk(R range, std::size_t size)
        {
            if (size == 0)
                throw std::invalid_argument("wrong size");

            std::vector<R> result;
            // auto a = range | std::views::chunk(3);
            for (size_t i = 0; i < range.size(); i += size)
            {
                R sub_range;
                for (int j = 0; j < size && i + j < range.size(); j++)
                {
                    sub_range.push_back(range[i + j]);
                }
                result.push_back(sub_range);
            }

            return result;
        }
    } // namespace MK
} // namespace exercise