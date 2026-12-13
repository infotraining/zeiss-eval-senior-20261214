# Task 1: Error Handling with `std::expected` - Grading Sheet

## Skills Evaluated

### Error classification
- [ ] `parse_port` maps empty input, non-digit characters, and out-of-range values to the matching `ParseError` values.
- [ ] `parse_endpoint` splits on the last `:` and rejects an empty host.
- [ ] No exceptions are thrown or used for control flow; no `std::optional` or out-parameters.

### Parsing and monadic composition
- [ ] `std::from_chars` is used for number parsing.
- [ ] `parse_endpoint` reuses `parse_port` through `transform` or `and_then`.

### Overflow and edge cases
- [ ] Values that overflow the integer type map to `result_out_of_range` without undefined behavior.
- [ ] Redundant checks are absent.

## Scoring Scale

| Points | Description |
|---|---|
| 0 | Incorrect results, or exceptions used for control flow. |
| 1 | Correct results for valid input, with incomplete error classification. |
| 2 | Every error case is classified correctly, and the `std::expected` monadic interface is used. |
| 3 | Overflow is handled without undefined behavior, and the code has no redundant checks. |

## Grader Notes

Compilation / tests: ______________________________________________

Error-classification and overflow evidence: _______________________

Result: _____ / 3
