#pragma once

#include <cstdint>
#include <expected>
#include <stdexcept>
#include <string>
#include <string_view>

namespace exercise
{
    enum class ParseError {
        empty,
        missing_separator,
        not_a_number,
        out_of_range
    };

    struct Endpoint
    {
        std::string host;
        std::uint16_t port;
        bool operator==(const Endpoint&) const;
    };

    inline std::expected<std::uint16_t, ParseError> parse_port(std::string_view text)
    {
        throw std::logic_error("TODO: implement parse_port");
    }

    inline std::expected<Endpoint, ParseError> parse_endpoint(std::string_view text)
    {
        throw std::logic_error("TODO: implement parse_endpoint");
    }

} // namespace exercise

namespace MP
{
} // namespace MP

namespace MO
{ } // namespace MO

namespace MK
{ } // namespace MK