# Task 3: Concepts and Ranges - Grading Sheet

## Skills Evaluated

### Concept-based constraints
- [ ] `IntegralRange` requires an input range whose value type is integral.
- [ ] Non-integral ranges (for example `std::string`) are rejected at compile time.
- [ ] `sum_of_evens` returns the range's value type.

### Range algorithms
- [ ] `chunk` splits into consecutive vectors, with a shorter last chunk.
- [ ] `chunk` throws `std::invalid_argument` for size `0` and returns empty output for an empty range.
- [ ] Both functions accept lvalue ranges, rvalue ranges, and views such as `std::views::iota`.

### Lazy-friendly design
- [ ] The implementation works with input ranges and does not require random access.
- [ ] A `requires` expression check is present in the tests.

## Scoring Scale

| Points | Description |
|---|---|
| 0 | Incorrect results, or the constraints are missing. |
| 1 | Correct results, but the templates are unconstrained or the return type is wrong. |
| 2 | Concept-based constraints, return types, and edge cases are correct. |
| 3 | The implementation is lazy-friendly, works with rvalue views, and has a `requires` expression check in the tests. |

## Grader Notes

Compilation / tests: ______________________________________________

Constraint and edge-case evidence: _______________________________

Result: _____ / 3
