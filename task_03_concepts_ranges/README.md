# Task 3: Concepts and Ranges

Write two function templates constrained with C++20 concepts and operating on any input range.

* `IntegralRange` is a concept that requires `std::ranges::input_range` whose value type is an integral type.
* `sum_of_evens(range)` returns the sum of the even elements. Its return type is the range's value type. Constrain it with `IntegralRange`.
* `chunk(range, size)` splits the range into consecutive vectors of `size` elements. The last chunk may be shorter. Throw `std::invalid_argument` when `size == 0`. Return an empty result for an empty range.
* Both functions must accept lvalue and rvalue ranges, including views such as `std::views::iota`.

## Scoring (0-3 points)

* **0:** Incorrect results, or constraints are missing (a `std::string` range compiles).
* **1:** Correct results, but unconstrained templates or the wrong return type.
* **2:** Correct concept-based constraints, return types, and edge cases.
* **3:** Lazy-friendly implementation that works for input ranges and rvalue views, with a `requires` expression check in the tests.
