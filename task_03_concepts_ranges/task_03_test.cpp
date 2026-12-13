#include <gtest/gtest.h>

#include <ranges>
#include <stdexcept>
#include <string>
#include <vector>

#ifdef USE_SOLUTION
#include "task_03_solution.hpp"
using namespace solution;
#else
#include "task_03.hpp"
using namespace exercise;
#endif

TEST(SumOfEvensTest, SumsEvenValuesInVector)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // std::vector<int> values{1, 2, 3, 4, 5, 6};
    // EXPECT_EQ(sum_of_evens(values), 12);
}

TEST(SumOfEvensTest, AcceptsRvalueViews)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // EXPECT_EQ(sum_of_evens(std::views::iota(1, 7)), 12);
}

TEST(SumOfEvensTest, ReturnsValueTypeOfRange)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // std::vector<long long> values{2, 4};
    // static_assert(std::is_same_v<decltype(sum_of_evens(values)), long long>);
    // EXPECT_EQ(sum_of_evens(values), 6LL);
}

template <typename R>
concept SumOfEvensAccepts = requires(R r) { sum_of_evens(r); };

TEST(SumOfEvensTest, RejectsNonIntegralRanges)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // static_assert(!SumOfEvensAccepts<std::vector<std::string>>);
    // static_assert(SumOfEvensAccepts<std::vector<int>>);
}

TEST(ChunkTest, SplitsIntoConsecutiveChunks)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // std::vector<int> values{1, 2, 3, 4, 5};
    // const std::vector<std::vector<int>> expected{{1, 2}, {3, 4}, {5}};
    // EXPECT_EQ(chunk(values, 2), expected);
}

TEST(ChunkTest, EmptyRangeProducesNoChunks)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // EXPECT_TRUE(chunk(std::vector<int>{}, 3).empty());
}

TEST(ChunkTest, ZeroSizeThrows)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // std::vector<int> values{1, 2, 3};
    // EXPECT_THROW(chunk(values, 0), std::invalid_argument);
}
