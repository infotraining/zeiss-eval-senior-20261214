#pragma once

#include <array>
#include <cstddef>
#include <utility>

namespace exercise
{
    // TODO: Implement a single-producer single-consumer ring buffer. Provide try_push and try_pop as thread-safe and lock-free operations.
    template <typename T, std::size_t Capacity>
    class SpscRingBuffer
    {
        static_assert(Capacity > 0);

    public:
        [[nodiscard]] bool try_push(const T& value)
        {
            if (tail_ - head_ == Capacity)
                return false;

            buffer_[tail_ % Capacity] = value;
            ++tail_;
            return true;
        }

        [[nodiscard]] bool try_pop(T& out)
        {
            if (tail_ == head_)
                return false;

            out = std::move(buffer_[head_ % Capacity]);
            ++head_;
            return true;
        }

        [[nodiscard]] std::size_t capacity() const noexcept
        {
            return Capacity;
        }

    private:
        std::array<T, Capacity> buffer_{};
        std::size_t head_{0};
        std::size_t tail_{0};
    };

} // namespace exercise

namespace MP
{
} // namespace MP

namespace MO
{ } // namespace MO

namespace MK
{ } // namespace MK