# Task 4: SPSC Ring Buffer: Memory Model and Cache-Friendly Synchronization

The starting point in `task_04.hpp` is a set of stubs with the public interface only. Implement the ring buffer so that it is correct when one producer thread and one consumer thread use it at the same time. A naive implementation without synchronization is a data race under that usage.

Implement `SpscRingBuffer<T, Capacity>` for exactly one producer thread and one consumer thread, with no mutexes:

* `try_push(const T&)` returns `false` when the buffer is full and never blocks.
* `try_pop(T&)` moves the oldest element into the output parameter and returns `false` when the buffer is empty.
* `capacity()` returns `Capacity`. The buffer holds up to `Capacity` elements, and any `Capacity > 0` must work.
* Use `std::atomic<std::size_t>` for the indices, with the weakest memory orders that are still correct. 
* Avoid cache ping-pong: each side keeps a private cached copy of the opposite index and reloads the shared atomic only when that cache says full or empty.

Extra (not required for a top score): a power-of-two capacity mapped with a bitmask instead of `%`.

## Scoring (0-3 points)

* **0:** Data race, lost or duplicated elements, or a mutex is used.
* **1:** Correct in single-threaded use, but the memory ordering is wrong or too strong (for example `seq_cst` everywhere, or `relaxed` on indices shared between threads).
* **2:** Correct under concurrency with minimal `acquire`/`release` pairing, and each side loads its own index with `relaxed`.
* **3:** Also avoids false sharing (indices on separate cache lines) and cache ping-pong (private cached copies of the opposite index), and passes a two-thread transfer test that verifies order and count, without sleeps.
