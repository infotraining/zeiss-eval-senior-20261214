# Task 1: Error Handling with `std::expected`

Implement two parsers that report failures through `std::expected<T, ParseError>` instead of exceptions.

* `parse_port` accepts a decimal TCP port in the range `1..65535`. Use `std::from_chars`. Empty input, non-digit characters, and values outside the range must map to the matching `ParseError` value.
* `parse_endpoint` parses `host:port`. Split on the **last** `:` so the host is everything before it. The host must be non-empty. Reuse `parse_port` and `std::expected::transform` (or `and_then`) to build the result.

Do not throw from these functions. Do not use `std::optional` or out-parameters.

## Scoring (0-3 points)

* **0:** Incorrect results or exceptions used for control flow.
* **1:** Correct results for valid input, with incomplete error classification.
* **2:** Every error case classified correctly; the `std::expected` monadic interface is used.
* **3:** Also handles overflow (`result_out_of_range`) without undefined behavior, and the code is free of redundant checks.
