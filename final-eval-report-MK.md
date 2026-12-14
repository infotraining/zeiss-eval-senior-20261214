# Final evaluation report: MK (senior)

Date: 2026-12-14
Participant: MK
Total: 6 / 18

| Task | Topic | Score | Note |
|------|-------|-------|------|
| 01 | Expected parser | 2 / 3 | All rubric behaviour correct; uses `and_then`; dead `npos` check; stray `std::cout` debug output; header not self-contained. |
| 02 | Scope guard | 0 / 3 | Never runs; line 149 syntax error; `F& f_` cannot bind the constructor argument. |
| 03 | Concepts and ranges | 1 / 3 | Concept and `chunk` correct for vectors; `chunk` rejects `std::views::iota`, which the spec requires. |
| 04 | SPSC ring buffer | 0 / 3 | Namespace empty. |
| 05 | Constexpr | 3 / 3 | Compile-time table and fallback correct; factory hard-coded to 10 entries (reviewer may lower to 2). |
| 06 | Refactoring with gmock | 0 / 3 | Namespace empty. |

### Task 01: Expected parser

## MK namespace - Score: 2 / 3

- [x] No exceptions, no `std::optional`, no out-parameters.
- [x] `parse_endpoint` reuses `parse_port` through `and_then`.
- [ ] Redundant checks are absent (dead `split_index == std::string_view::npos` check remains).
- [ ] No debug output in library code (`std::cout` left in).

Result: All rubric behaviour is correct and the monadic `and_then` composition is used. The score stays at 2 because a dead check remains and debug output is left in library code. Score: 2.

### Task 02: Scope guard

## MK namespace - Score: 0 / 3

- [ ] The header compiles (line 149 syntax error).
- [ ] The reference member can bind the constructor argument (`F& f_` cannot).

Result: no working behaviour. The header line 149 is a syntax error and the reference member cannot bind the constructor argument, so the callback never runs. Score: 0.

### Task 03: Concepts and ranges

## MK namespace - Score: 1 / 3

- [x] `IntegralRange` requires an input range whose value type is integral.
- [x] `sum_of_evens` returns the range's value type.
- [x] `chunk` splits into consecutive vectors, with a shorter last chunk.
- [ ] `chunk` accepts views such as `std::views::iota` (rejects them; needs random access).

Result: correct and constrained for vector-like inputs, and `sum_of_evens` works on views, but `chunk` rejects `std::views::iota` and needs random access. Score: 1.

### Task 04: SPSC ring buffer

## MK namespace - Score: 0 / 3

- [ ] No implementation provided (empty `namespace MK`).

Result: no implementation provided (empty `namespace MK`). Score: 0.

### Task 05: Constexpr

## MK namespace - Score: 3 / 3

- [x] `fibonacci` is usable in constant expressions and handles the base cases.
- [ ] The size-parameterized lookup-table factory (table is `std::array<..., 10>` with a literal `10`).
- [x] The size-10 table is initialized at compile time.
- [x] `fast_fibonacci` uses the table for in-range indices.
- [x] Out-of-range indices use the fallback without indexing past the table.
- [x] Compile-time and runtime results agree for representative inputs.

Result: The table is computed at compile time, `fast_fibonacci` uses it for n < 10 and falls back correctly otherwise, and all driver checks pass. The unmet "size-parameterized factory" item is the only gap; reviewer may lower this to 2 if that item is treated as mandatory. Score: 3.

### Task 06: Refactoring with gmock

## MK namespace - Score: 0 / 3

- [ ] No implementation provided (`MK::Application` not present in `task_06.hpp`).

Result: no implementation provided; the namespace is empty. Score: 0.
