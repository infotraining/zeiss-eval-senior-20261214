#include <gtest/gtest.h>

#ifdef USE_SOLUTION
#include "task_01_solution.hpp"
using namespace solution;
#else
#include "task_01.hpp"
using namespace exercise;
#endif

TEST(ParsePortTest, AcceptsValidPorts)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // EXPECT_EQ(parse_port("1").value(), 1);
    // EXPECT_EQ(parse_port("8080").value(), 8080);
    // EXPECT_EQ(parse_port("65535").value(), 65535);

    std::expected<std::uint16_t, ParseError> result = parse_port("65535").and_then([](std::uint16_t port) { return process(port); })
}

TEST(ParsePortTest, ClassifiesInvalidInput)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // EXPECT_EQ(parse_port(""), std::unexpected(ParseError::empty));
    // EXPECT_EQ(parse_port("80a"), std::unexpected(ParseError::not_a_number));
    // EXPECT_EQ(parse_port("-1"), std::unexpected(ParseError::not_a_number));
}

TEST(ParsePortTest, RejectsOutOfRangeValuesIncludingOverflow)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // EXPECT_EQ(parse_port("0"), std::unexpected(ParseError::out_of_range));
    // EXPECT_EQ(parse_port("65536"), std::unexpected(ParseError::out_of_range));
    // EXPECT_EQ(parse_port("99999999999999999999"), std::unexpected(ParseError::out_of_range));
}

TEST(ParseEndpointTest, SplitsOnLastColon)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // EXPECT_EQ(parse_endpoint("localhost:8080").value(), (Endpoint{"localhost", 8080}));
    // EXPECT_EQ(parse_endpoint("a:b:443").value(), (Endpoint{"a:b", 443}));
}

TEST(ParseEndpointTest, ReportsErrors)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // EXPECT_EQ(parse_endpoint("localhost"), std::unexpected(ParseError::missing_separator));
    // EXPECT_EQ(parse_endpoint(":80"), std::unexpected(ParseError::empty));
    // EXPECT_EQ(parse_endpoint("host:"), std::unexpected(ParseError::empty));
    // EXPECT_EQ(parse_endpoint("host:70000"), std::unexpected(ParseError::out_of_range));
}
