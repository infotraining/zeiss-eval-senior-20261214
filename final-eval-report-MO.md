# Final evaluation report: MO (senior)

Date: 2026-12-14
Participant: MO
Total: 1 / 18

| Task | Topic                  | Score | Note                                                                                                                         |
|------|------------------------|-------|------------------------------------------------------------------------------------------------------------------------------|
| 01   | Expected parser        | 2 / 3 | `parse_endpoint` drops the last host character (`localhost:8080` gives `localhos`); accepts empty host.                      |
| 02   | Scope guard            | 2 / 3 | Runs on scope exit and dismiss works; move-assignment leaves source armed (abort on moved-from); `std::function` allocates.  |
| 03   | Concepts and ranges    | 1 / 3 | Does not compile (`result` undeclared); concept accepts `std::vector<std::string>`; `chunk` wrong and throws on empty input. |
| 04   | SPSC ring buffer       | 0 / 3 | Namespace empty.                                                                                                             |
| 05   | Constexpr              | 0 / 3 | Namespace empty;                                                                                                             |
| 06   | Refactoring with gmock | 0 / 3 | Namespace empty.                                                                                                             |

### Task 01: Expected parser

## MO namespace - Score: 2 / 3

- [ ] `parse_endpoint` splits on the last `:` and rejects an empty host.
- [x] `std::from_chars` is used.
- [x] Overflow maps to `out_of_range` without UB.

Result: `parse_endpoint` returns incorrect results for valid input (host truncated) and misclassifies empty host and empty port. Exceptions and the `from_chars` path are fine, but the rubric-0 criterion "incorrect results" applies. Score: 0.

### Task 02: Scope guard

## MO namespace - Score: 2 / 3

- [x] `dismiss()` is `noexcept` and cancels the pending callback.
- [x] The callable runs on scope exit.
- [~] `make_scope_guard` and the CTAD deduction guide work.
- [ ] The destructor is exception-neutral.
- [ ] A moved-from guard does not run the callback, and the new guard does.
- [ ] The callable is stored without extra allocations (`std::function` allocates for a 64-byte capture).

Result: runs on scope exit and dismiss is correct, but move-assignment breaks the moved-from rule (abort) and the callable is stored in `std::function`, which allocates. Score: 1.

### Task 03: Concepts and ranges

## MO namespace - Score: 1 / 3

- [x] The namespace compiles (`result` undeclared in `sum_of_evens`, line 25).
- [ ] `IntegralRange` rejects non-integral ranges (is a no-op; accepts `std::vector<std::string>`).
- [~] `chunk` returns correct consecutive chunks (returns wrong values and throws on empty input).

Result: the namespace compiles, its concept accepts `std::vector<std::string>`, and `chunk` has UB when reading past the end. Score: 1.

### Task 04: SPSC ring buffer

## MO namespace - Score: 0 / 3

- [ ] No implementation provided (empty `namespace MO`).

Result: no implementation provided (empty `namespace MO`). Score: 0.

### Task 05: Constexpr

## MO namespace - Score: 0 / 3

- [ ] No implementation provided (empty `namespace MO`); `MO::fibonacci` and `MO::fast_fibonacci` fail to compile.

Result: no implementation provided. Score: 0.

### Task 06: Refactoring with gmock

## MO namespace - Score: 0 / 3

- [ ] No implementation provided (empty `namespace MO`).

Result: no implementation provided; the namespace is empty. Score: 0.
