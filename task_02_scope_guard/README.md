# Task 2: RAII Scope Guard

Implement `ScopeGuard<F>`, a move-only RAII wrapper that runs a callable when it leaves scope.

* The callable runs in the destructor unless the guard was dismissed or moved from.
* `dismiss()` cancels the pending callback and is `noexcept`.
* Moving transfers the pending callback to the new guard. The moved-from guard must not run it.
* Copying is not allowed.
* Provide `make_scope_guard(F)` and a deduction guide so `ScopeGuard guard([&] { ... });` works (C++17 CTAD).

## Scoring (0-3 points)

* **0:** Callback runs twice, or never runs, or copying compiles.
* **1:** Runs on scope exit, but dismiss or move semantics are wrong.
* **2:** Dismiss and move semantics are correct; the callable is stored without extra allocations.
* **3:** Exception-neutral destructor and clear ownership rules, with tests for reverse destruction order.
