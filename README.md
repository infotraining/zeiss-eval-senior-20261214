# Senior C++ Exercises

Six GoogleTest exercises for senior C++ developers. They cover C++17 and C++23 features. Each exercise has a `README.md` with a 0-3 scoring rubric.

| # | Exercise | Standard features |
|---|----------|-------------------|
| 1 | [Expected parser](task_01_expected_parser/README.md) | `std::expected`, `std::from_chars` (C++23 / C++17) |
| 2 | [Scope guard](task_02_scope_guard/README.md) | Move semantics, CTAD (C++17) |
| 3 | [Concepts and ranges](task_03_concepts_ranges/README.md) | Concepts, ranges views (C++20) |
| 4 | [SPSC ring buffer](task_04_spsc_ring_buffer/README.md) | `std::atomic`, acquire/release ordering (C++17) |
| 5 | [Constexpr Fibonacci](task_05_constexpr/README.md) | `constexpr` functions, compile-time lookup table |
| 6 | [Refactoring with the Command pattern and GMock](task_06_refactoring_gmock/README.md) | Command pattern, injectable terminal, GoogleMock |

Each exercise has:

* `task_XX.hpp`: the starter header you complete. It throws `std::logic_error` until implemented.
* `task_XX_test.cpp`: the GoogleTest suite for the starter header.
* `eval-senior-XX.md`: the evaluation material for the exercise.

## Build and run

Requires CMake 3.20+, a C++23-capable compiler (MSVC 19.37+, GCC 14+, or Clang 17+ with a C++23 standard library), and internet access for FetchContent (GoogleTest v1.14.0).

```powershell
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

Starter tests are expected to fail until the exercise is implemented.
