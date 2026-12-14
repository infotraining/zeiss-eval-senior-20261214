#pragma once

#include <concepts>
#include <stdexcept>
#include <type_traits>
#include <utility>

namespace exercise
{
    // TODO: Implement the ScopeGuard class that executes a given function at scope exit unless dismissed.
    class ScopeGuard
    {
    };
    
    // TODO: Implement the at_scope_exit function that returns a ScopeGuard for the given function.
    auto at_scope_exit(auto fn)
    {
        throw std::logic_error("TODO: implement at_scope_exit");
    }

} // namespace exercise


namespace MP
{
} // namespace MP

namespace MO
{ } // namespace MO

namespace MK
{ } // namespace MK