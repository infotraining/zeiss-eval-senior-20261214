# Final Evaluation Report: MO

- **Date:** 2026-12-16
- **Participant:** MO

## Scores

| Task | Topic                 | Score      | Note                                                                       |
|------|-----------------------|------------|----------------------------------------------------------------------------|
| 01   | Expected parser       | 2 / 3      | Endpoint parsing produces incorrect results.                               |
| 02   | Scope guard           | 2 / 3      | Scope exit and dismissal work, but move and allocation behavior are wrong. |
| 03   | Concepts and ranges   | 1 / 3      | Does not compile and constraints are incorrect.                            |
| 04   | SPSC ring buffer      | 0 / 3      | Empty namespace.                                                           |
| 05   | Constexpr Fibonacci   | 0 / 3      | Empty namespace.                                                           |
| 06   | Refactoring and GMock | 0 / 3      | Empty namespace.                                                           |
|      | **Total**             | **5 / 18** |                                                                            |

## Task 01: Expected parser

### MO namespace - Score: 2 / 3

- [ ] Endpoint parsing splits correctly and rejects an empty host.
- [x] Port parsing uses `std::from_chars`.
- [ ] Partial string views are handled correctly.
- [x] Overflow is mapped to `out_of_range`.

Result: Endpoint results are incorrect for valid inputs. Score: 2.

## Task 02: Scope guard

### MO namespace - Score: 2 / 3

- [x] The callable runs on scope exit.
- [x] `dismiss()` is `noexcept`.
- [ ] Move assignment leaves the moved-from guard dismissed.
- [x] Copying is rejected.
- [ ] `make_scope_guard` and CTAD are both provided.
- [ ] The callable is stored without extra allocation.
- [ ] The destructor is exception-neutral.

Result: Move assignment and allocation behavior are incorrect. Score: 1.

## Task 03: Concepts and ranges

### MO namespace - Score: 1 / 3

- [ ] `IntegralRange` requires an input range whose value type is integral.
- [ ] Non-integral ranges (for example `std::string`) are rejected at compile time.
- [ ] `sum_of_evens` returns the range's value type.
- [ ] `chunk` splits into consecutive vectors, with a shorter last chunk.
- [x] `chunk` throws std::invalid_argument for size 0 and returns empty output for an empty range.
- [x] Both functions accept lvalue ranges, rvalue ranges, and views such as `std::views::iota`.
- [ ] The implementation works with input ranges and does not require random access.
- [x] A requires expression check is present in the tests.

Result: The concept and chunk implementation are incorrect. Score: 1.

## Task 04: SPSC ring buffer

### MO namespace - Score: 0 / 3

- [ ] No implementation is provided.

Result: The namespace is empty. Score: 0.

## Task 05: Constexpr Fibonacci

### MO namespace - Score: 0 / 3

- [ ] No implementation is provided.

Result: The namespace is empty. Score: 0.

## Task 06: Refactoring and GMock

### MO namespace - Score: 0 / 3

- [ ] No implementation is provided.

Result: The namespace is empty. Score: 0.
