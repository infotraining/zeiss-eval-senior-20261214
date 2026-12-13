# Task 4: SPSC Ring Buffer - Grading Sheet

## Skills Evaluated

### Correctness under concurrency
- [ ] One producer and one consumer transfer elements with no loss or duplication.
- [ ] `try_push` returns `false` when full, and `try_pop` returns `false` when empty, without blocking.
- [ ] No mutex is used.

### Memory ordering
- [ ] Indices are `std::atomic<std::size_t>` with `acquire`/`release` pairing across threads.
- [ ] Each side loads its own index with `relaxed`.

### Cache-friendly design
- [ ] Indices sit on separate cache lines to avoid false sharing.
- [ ] Each side keeps a private cached copy of the opposite index and reloads it only when that cache says full or empty.
- [ ] The two-thread test checks order and count, without sleeps.

## Scoring Scale

| Points | Description |
|---|---|
| 0 | Data race, lost or duplicated elements, or a mutex is used. |
| 1 | Correct single-threaded, but the memory ordering is wrong or too strong. |
| 2 | Correct under concurrency with minimal `acquire`/`release` pairing. |
| 3 | Also avoids false sharing and cache ping-pong, and passes the two-thread transfer test. |

## Grader Notes

Compilation / tests: ______________________________________________

Memory-ordering and cache-layout evidence: _______________________

Result: _____ / 3
