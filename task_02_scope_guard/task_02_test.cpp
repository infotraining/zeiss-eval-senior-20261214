#include <gtest/gtest.h>

#include <string>
#include <vector>

#ifdef USE_SOLUTION
#include "task_02_solution.hpp"
using namespace solution;
#else
#include "task_02.hpp"
using namespace exercise;
#endif

TEST(ScopeGuardTest, RunsCallbackOnScopeExit)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // int runs = 0;
    // {
    //     ScopeGuard guard([&runs] noexcept { ++runs; });
    //     EXPECT_EQ(runs, 0);
    // }
    // EXPECT_EQ(runs, 1);
}

TEST(ScopeGuardTest, DismissCancelsCallback)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // int runs = 0;
    // {
    //     auto guard = at_scope_exit([&runs] noexcept { ++runs; });
    //     guard.dismiss();
    // }
    // EXPECT_EQ(runs, 0);
}

TEST(ScopeGuardTest, RunsInReverseDeclarationOrder)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // std::vector<std::string> log;
    // {
    //     ScopeGuard first([&log] noexcept { log.push_back("first"); });
    //     ScopeGuard second([&log] noexcept { log.push_back("second"); });
    // }
    // EXPECT_EQ(log, (std::vector<std::string>{"second", "first"}));
}

TEST(ScopeGuardTest, MovedGuardRunsCallbackExactlyOnce)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // int runs = 0;
    // {
    //     auto source = at_scope_exit([&runs] noexcept { ++runs; });
    //     auto target = std::move(source);
    //     EXPECT_EQ(runs, 0);
    // }
    // EXPECT_EQ(runs, 1);
}
