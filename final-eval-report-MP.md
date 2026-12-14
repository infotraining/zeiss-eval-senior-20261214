# Final evaluation report: MP (senior)

Date: 2026-12-14
Participant: MP
Total: 3 / 18

| Task | Topic | Score | Note |
|------|-------|-------|------|
| 01 | Expected parser | 1 / 3 | Error classification correct; monadic composition missing; redundant checks; `size() > 5` rejects valid `000080`. |
| 02 | Scope guard | 2 / 3 | Callback, dismiss, move, unwinding and allocation behaviour correct; `dismiss()` not `noexcept`; no tests. |
| 03 | Concepts and ranges | 0 / 3 | Namespace empty. |
| 04 | SPSC ring buffer | 0 / 3 | Namespace empty. |
| 05 | Constexpr | 0 / 3 | Namespace empty; `MP::fibonacci` does not compile. |
| 06 | Refactoring with gmock | 0 / 3 | Namespace empty. |

### Task 01: Expected parser

## MP namespace - Score: 1 / 3

- [x] `parse_port` maps empty, non-digit, and out-of-range values correctly.
- [x] No exceptions, no `std::optional`, no out-parameters.
- [x] Overflow maps to `out_of_range` without UB.
- [ ] `parse_endpoint` is built with transform/`and_then` composition.
- [ ] Redundant checks are absent.

Result: Core error classification is correct for all rubric inputs, but the monadic composition is missing and redundant checks remain. Score: 1.

### Task 02: Scope guard

## MP namespace - Score: 2 / 3

- [x] The callable runs exactly once on scope exit.
- [x] Copying does not compile.
- [x] The callable is stored without extra allocations.
- [ ] `dismiss()` is `noexcept`.
- [ ] The destructor is exception-neutral.
- [ ] Tests cover the behaviour; the test file has only `FAIL()` stubs.

Result: callback, dismiss, move, reverse order, unwinding and allocation behaviour are correct; `dismiss()` is not `noexcept` and the destructor is not exception-neutral, and no tests are provided. Score: 2.

### Task 03: Concepts and ranges

## MP namespace - Score: 0 / 3

- [ ] No implementation provided (`namespace MP { }` is empty).

Result: no implementation provided. Score: 0.

### Task 04: SPSC ring buffer

## MP namespace - Score: 0 / 3

- [ ] No implementation provided (empty `namespace MP`).

Result: no implementation provided (empty `namespace MP`). Score: 0.

### Task 05: Constexpr

## MP namespace - Score: 0 / 3

- [ ] No implementation provided (empty `namespace MP`); `MP::fibonacci`, `MP::fibonacci_lookup_table` and `MP::fast_fibonacci` fail to compile.

Result: no implementation provided. Score: 0.

### Task 06: Refactoring with gmock

## MP namespace - Score: 0 / 3

- [ ] No implementation provided (empty `namespace MP`); the test file does not reference `MP`.

Result: no implementation provided; the namespace is empty. Score: 0.
