#include <gtest/gtest.h>

#include <atomic>
#include <new>
#include <thread>

#ifdef USE_SOLUTION
#include "task_04_solution.hpp"
using namespace solution;
#else
#include "task_04.hpp"
using namespace exercise;
#endif

TEST(SpscRingBufferTest, FullAndEmptyStates)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // SpscRingBuffer<int, 2> buffer;
    // EXPECT_EQ(buffer.capacity(), 2u);

    // int value = 0;
    // EXPECT_FALSE(buffer.try_pop(value));

    // EXPECT_TRUE(buffer.try_push(1));
    // EXPECT_TRUE(buffer.try_push(2));
    // EXPECT_FALSE(buffer.try_push(3));
}

TEST(SpscRingBufferTest, PreservesFifoOrderAcrossWraparound)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // SpscRingBuffer<int, 2> buffer;
    // for (int round = 0; round < 10; ++round)
    // {
    //     ASSERT_TRUE(buffer.try_push(round * 2));
    //     ASSERT_TRUE(buffer.try_push(round * 2 + 1));
    //     int first = -1;
    //     int second = -1;
    //     ASSERT_TRUE(buffer.try_pop(first));
    //     ASSERT_TRUE(buffer.try_pop(second));
    //     EXPECT_EQ(first, round * 2);
    //     EXPECT_EQ(second, round * 2 + 1);
    // }
}

TEST(SpscRingBufferTest, TransfersAllValuesBetweenThreadsInOrder)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // constexpr int COUNT = 100000;
    // SpscRingBuffer<int, 128> buffer;
    // std::atomic<bool> failed{false};

    // std::thread producer([&buffer, &failed] {
    //     try
    //     {
    //         for (int i = 0; i < COUNT; ++i)
    //             while (!buffer.try_push(i))
    //                 std::this_thread::yield();
    //     }
    //     catch (...)
    //     {
    //         failed = true;
    //     }
    // });

    // long long sum = 0;
    // bool in_order = true;
    // std::thread consumer([&buffer, &sum, &in_order, &failed] {
    //     try
    //     {
    //         int expected = 0;
    //         int value = 0;
    //         while (expected < COUNT)
    //         {
    //             if (!buffer.try_pop(value))
    //             {
    //                 std::this_thread::yield();
    //                 continue;
    //             }
    //             in_order = in_order && value == expected;
    //             sum += value;
    //             ++expected;
    //         }
    //     }
    //     catch (...)
    //     {
    //         failed = true;
    //     }
    // });

    // producer.join();
    // consumer.join();

    // EXPECT_FALSE(failed);
    // EXPECT_TRUE(in_order);
    // EXPECT_EQ(sum, static_cast<long long>(COUNT) * (COUNT - 1) / 2);
}

TEST(SpscRingBufferTest, SupportsCapacityThatIsNotPowerOfTwo)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // SpscRingBuffer<int, 3> buffer;
    // for (int round = 0; round < 5; ++round)
    // {
    //     for (int i = 0; i < 3; ++i)
    //         ASSERT_TRUE(buffer.try_push(round * 3 + i));
    //     EXPECT_FALSE(buffer.try_push(-1));

    //     for (int i = 0; i < 3; ++i)
    //     {
    //         int value = -1;
    //         ASSERT_TRUE(buffer.try_pop(value));
    //         EXPECT_EQ(value, round * 3 + i);
    //     }
    //     int value = -1;
    //     EXPECT_FALSE(buffer.try_pop(value));
    // }
}

TEST(SpscRingBufferTest, IndicesAreSeparatedOntoDifferentCacheLines)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // using Buffer = SpscRingBuffer<int, 4>;
    // constexpr std::size_t line = std::hardware_destructive_interference_size;
    // EXPECT_GE(alignof(Buffer), line);
    // EXPECT_GE(sizeof(Buffer), 2 * line);
}
