#pragma once

#include <concepts>
#include <stdexcept>
#include <type_traits>
#include <utility>

namespace exercise
{
    inline namespace MP
    {
        template <typename F>
        class ScopeGuard
        {
        public:
            template <typename T>
            ScopeGuard(T&& function)
                : function_{std::forward<T>(function)}
                , is_dismissed_{false}
            {
            }

            ~ScopeGuard()
            {
                if (!is_dismissed_)
                    function_();
            }

            ScopeGuard(ScopeGuard&& scopeGuard) noexcept
                : function_{std::move(scopeGuard.function_)}
            {
                is_dismissed_ = scopeGuard.is_dismissed_;
                scopeGuard.is_dismissed_ = true;
            }

            void dismiss()
            {
                is_dismissed_ = true;
            }

        private:
            F function_;
            bool is_dismissed_;
        };

        template <class T>
        ScopeGuard(T) -> ScopeGuard<T>;

        // TODO: Implement the at_scope_exit function that returns a ScopeGuard for the given function.
        auto at_scope_exit(auto fn) noexcept // check if fn is noexcept moveable
        {
            return ScopeGuard(std::move(fn));
        }
    } // namespace MP

    ScopeGuard sg{[]() { }};

    namespace MO
    {
        // TODO: Implement the ScopeGuard class that executes a given function at scope exit unless dismissed.
        class ScopeGuard
        {
        public:
            ScopeGuard() = delete;
            
            ScopeGuard(auto invocable)
                : _invocable(std::move(invocable))
            {
            }

            ScopeGuard(const ScopeGuard&) = delete;
            ScopeGuard& operator=(const ScopeGuard&) = delete;

            ScopeGuard(ScopeGuard&& other)
            {
                _invocable = std::move(other._invocable);
                _is_dismissed = other._is_dismissed;

                other._is_dismissed = true;
            }
            ScopeGuard& operator=(ScopeGuard&&) = default;

            void dismiss() noexcept
            {
                _is_dismissed = true;
            }

            ~ScopeGuard()
            {
                if (!_is_dismissed)
                    std::invoke(_invocable);
            }

        private:
            bool _is_dismissed = false;
            std::function<void()> _invocable;
        };

        // TODO: Implement the at_scope_exit function that returns a ScopeGuard for the given function.
        auto at_scope_exit(auto fn)
        {
            return ScopeGuard(std::move(fn));
        }
    } // namespace MO

    namespace MK
    { // TODO: Implement the ScopeGuard class that executes a given function at scope exit unless dismissed.
        template <typename F>
            requires std::invocable<F>
        class ScopeGuard
        {
        public:
            ScopeGuard(F f)
                : f_(std::move(f)) { };

            ScopeGuard(const ScopeGuard& other) = delete;
            ScopeGuard& operator=(ScopeGuard& other) = delete;
            ScopeGuard(const ScopeGuard&& other)
                : f_(other.f_)
            {
                dismissed_ = other.dismissed_;
                // other.dismiss();
            }
            ScopeGuard& operator=(ScopeGuard&& other) = delete;

            ~ScopeGuard()
            {
                if (!dismissed_)
                    std::invoke(f_);
            }

            void dismiss()
            {
                dismissed_ = true;
            }

        private:
            F& f_;
            bool dismissed_ = false;
        };

        // TODO: Implement the at_scope_exit function that returns a ScopeGuard for the given function.
        auto at_scope_exit(auto fn)
        {
            return ScopeGuard(fn);
        }

        template <typename F>
        ScopeGuard(F f) -> ScopeGuard<F>>;
    } // namespace MK

} // namespace exercise