# Final Evaluation Report: MK

- **Date:** 2026-12-16
- **Participant:** MK

## Scores

| Task | Topic                 | Score      | Note                                                                           |
|------|-----------------------|------------|--------------------------------------------------------------------------------|
| 01   | Expected parser       | 3 / 3      | Parsing and monadic composition are correct; one redundant check remains.      |
| 02   | Scope guard           | 2 / 3      | Move semantics execute the callback twice.                                     |
| 03   | Concepts and ranges   | 2 / 3      | Constraints and vector chunk behavior are correct; view support is incomplete. |
| 04   | SPSC ring buffer      | 0 / 3      | Empty namespace.                                                               |
| 05   | Constexpr Fibonacci   | 3 / 3      | Table lookup and fallback are correct; the factory is fixed to 10 entries.     |
| 06   | Refactoring and GMock | 0 / 3      | Empty namespace.                                                               |
|      | **Total**             | **10/ 18** |                                                                                |

## Task 01: Expected parser

### MK namespace - Score: 3 / 3

- [x] Port and endpoint error classifications are correct.
- [x] Endpoint parsing reuses `parse_port` with `and_then`.
- [x] Overflow is handled without undefined behavior.
- [x] No exceptions or out-parameters are used.
- [ ] Redundant checks are absent.

Result: Parsing and monadic composition are correct, but a redundant separator check remains. Score: 3.

## Task 02: Scope guard

### MK namespace - Score: 2 / 3

- [x] The callable runs once on ordinary scope exit.
- [ ] `dismiss()` is `noexcept`.
- [ ] Moving silences the moved-from guard and runs the callback once.
- [x] Copying is rejected.
- [ ] `make_scope_guard` is provided.
- [x] The callable is stored by value.
- [ ] The destructor is exception-neutral.
- [x] Reverse destruction order is tested.

Result: A move probe executes the callback twice. Move ownership is therefore incorrect. Score: 1.

## Task 03: Concepts and ranges

### MK namespace - Score: 2 / 3

- [x] `IntegralRange` requires an input range with an integral value type.
- [x] Non-integral ranges are rejected.
- [x] `sum_of_evens` returns the range value type.
- [x] Vector chunking and empty/zero-size edge cases are correct.
- [ ] `chunk` accepts views such as `std::views::iota`.
- [ ] The implementation is lazy-friendly and input-range compatible.
- [ ] A test-side `requires` expression verifies constraints.

Result: The implementation satisfies the concept and vector range requirements but does not support lazy view chunking. Score: 2.

## Task 04: SPSC ring buffer

### MK namespace - Score: 0 / 3

- [ ] No implementation is provided.

Result: The namespace is empty. Score: 0.

## Task 05: Constexpr Fibonacci

### MK namespace - Score: 3 / 3

- [x] `fibonacci` is usable in constant expressions.
- [ ] The lookup-table factory is parameterized by size.
- [x] The size-10 table is initialized at compile time.
- [x] `fast_fibonacci` uses the table for in-range indices.
- [x] Out-of-range values use the fallback safely.
- [x] Compile-time and runtime results agree.

Result: The table lookup and fallback are correct; the factory remains fixed to size 10. Score: 3.

## Task 06: Refactoring and GMock

### MK namespace - Score: 0 / 3

- [ ] No implementation is provided.

Result: The namespace is empty. Score: 0.
