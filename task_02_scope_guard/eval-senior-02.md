# Task 2: RAII Scope Guard - Grading Sheet

## Skills Evaluated

### Scope-exit semantics
- [ ] The callable runs exactly once on scope exit.
- [ ] `dismiss()` is `noexcept` and cancels the pending callback.
- [ ] A moved-from guard does not run the callback, and the new guard does.

### Ownership and type rules
- [ ] Copying does not compile.
- [ ] `make_scope_guard` and the CTAD deduction guide work for `ScopeGuard guard([&] { ... });`.
- [ ] The callable is stored without extra allocations.

### Destructor safety
- [ ] The destructor is exception-neutral.
- [ ] Tests cover reverse destruction order for multiple guards.

## Scoring Scale

| Points | Description |
|---|---|
| 0 | The callback runs twice or never runs, or copying compiles. |
| 1 | The callback runs on scope exit, but dismiss or move semantics are wrong. |
| 2 | Dismiss and move semantics are correct, and the callable is stored without extra allocations. |
| 3 | The destructor is exception-neutral, ownership rules are clear, and reverse destruction order is tested. |

## Grader Notes

Compilation / tests: ______________________________________________

Move, dismiss, and copy-rejection evidence: _______________________

Result: _____ / 3
