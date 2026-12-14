#pragma once

#include <cstdint>
#include <expected>
#include <stdexcept>
#include <string>
#include <string_view>
#include <regex>

namespace exercise
{
    inline namespace MP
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
            bool operator==(const Endpoint&) const = default;
        };

        inline std::expected<std::uint16_t, ParseError> parse_port(std::string_view text) noexcept
        {
            if (text.empty())
                return std::unexpected(ParseError::empty);

            for (auto&& c : text)
                if (!std::isdigit(c))
                    return std::unexpected(ParseError::not_a_number);

            if (text.size() > 5)
                return std::unexpected(ParseError::out_of_range);

            std::uint64_t retval;
            if (std::from_chars(text.data(), text.data() + text.size(), retval).ec == std::errc{})
            {
                if (retval <= 0 || retval > 65535)
                    return std::unexpected(ParseError::out_of_range);
                return static_cast<uint16_t>(retval);
            }

            return std::unexpected(ParseError::not_a_number);
        }

        inline std::expected<Endpoint, ParseError> parse_endpoint(std::string_view text) noexcept
        {
            std::string source{text};

            if (!source.contains(':'))
                return std::unexpected(ParseError::missing_separator);

            std::string port_str = source.substr(source.find_last_of(":") + 1);
            std::string host = source.substr(0, source.find_last_of(":"));

            if (host.empty())
                return std::unexpected(ParseError::empty);

            if (auto port = parse_port(port_str))
                return Endpoint{host, *port};
            else
                return std::unexpected(port.error());

            return std::unexpected(ParseError::empty);
        }

    } // namespace MP

    namespace MO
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
            if (text.empty())
                return std::unexpected(ParseError::empty);

            {
                const std::regex re("^\\d+$");
                if (!std::regex_match(text.data(), re))
                    return std::unexpected(ParseError::not_a_number);
            }

            uint16_t parsed = 0;
            const auto result = std::from_chars(text.data(), text.data() + text.size(), parsed, 10);

            if (result.ec == std::errc::invalid_argument)
                return std::unexpected(ParseError::not_a_number);
            else if (result.ec == std::errc::result_out_of_range)
                return std::unexpected(ParseError::out_of_range);

            if (parsed == 0)
                return std::unexpected(ParseError::out_of_range);

            return parsed;
        }

        inline std::expected<Endpoint, ParseError> parse_endpoint(std::string_view text)
        {
            const auto pos = text.rfind(":");
            if (pos == std::string_view::npos)
                return std::unexpected(ParseError::missing_separator);

            if (pos == text.size() - 1)
                return std::unexpected(ParseError::not_a_number);

            const auto host_str = text.substr(0, pos - 1);
            const auto port_str = text.substr(pos + 1);

            const auto port = parse_port(port_str);
            if (!port)
                return std::unexpected(port.error());

            Endpoint e;
            e.host = host_str;
            e.port = *port;

            return e;
        }

        bool Endpoint::operator==(const Endpoint& other) const
        {
            return host == other.host && port == other.port;
        }

    } // namespace MO

    namespace MK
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
            bool operator==(const Endpoint&) const = default;
        };

        inline std::expected<std::uint16_t, ParseError> parse_port(std::string_view text)
        {
            if (!text.size())
                return std::unexpected(ParseError::empty);

            std::uint16_t port;
            auto [ptr, ec] = std::from_chars(text.data(), text.data() + text.size(), port);

            if (ec == std::errc::invalid_argument || ptr != text.data() + text.size())
                return std::unexpected(ParseError::not_a_number);
            else if (ec == std::errc::result_out_of_range || port == 0)
                return std::unexpected(ParseError::out_of_range);

            return port;
        }

        inline std::expected<Endpoint, ParseError> parse_endpoint(std::string_view text)
        {
            auto split_index = text.find_last_of(':') + 1;
            std::cout << split_index << std::endl;
            if (split_index == std::string_view::npos || split_index == 0)
                return std::unexpected(ParseError::missing_separator);

            auto port_text = text.substr(split_index, text.size() - split_index);
            auto host_text = text.substr(0, split_index - 1);

            auto build_endpoint = [&host_text](std::uint16_t port) -> std::expected<Endpoint, ParseError> {
            if(!host_text.size())
            return std::unexpected(ParseError::empty);


            std::cout<<host_text<<" "<<port<<std::endl;
             return Endpoint(std::string(host_text), port); };

            return parse_port(port_text).and_then(build_endpoint);
        }
    } // namespace MK

} // namespace exercise