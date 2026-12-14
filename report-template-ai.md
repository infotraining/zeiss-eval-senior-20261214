# Template: Task Evaluation Report (`report-<YYYYMMDD>-<HHMM>-<XX>.md`)

Use this template to write the evaluation report for one task. Save the file in the task folder as `task_<XX>_<topic>\report-<YYYYMMDD>-<HHMM>-<XX>.md`, where `<XX>` is the two-digit task number. Replace every `<...>` placeholder and delete the instructions in *italics*.

---

# Evaluation Report: Task <N> - <Task title>

- **Date:** <YYYY-MM-DD HH:MM>
- **Task spec:** [README.md](<absolute path>/task_<XX>_<topic>/README.md)
- **Grading sheet:** [eval-mid-<XX>.md](<absolute path>/task_<XX>_<topic>/eval-mid-<XX>.md)
- **Solutions evaluated:** `MK`, `AG`, `AP` in [task_<XX>.hpp](<absolute path>) (`task_<XX>.cpp` only includes the header, or list the files actually used)
- **Original solution files:** not modified by this evaluation.
- **Grader remarks:** *list each `KP:` remark found in the solution files, or write "none".*

## Summary

| Namespace | Compiles | Runtime checks | Score (0-3) | Main issues |
|---|---|---|---|---|
| MK | *Yes / No* | *Pass / Fail / Not applicable* | **<n>** | *Short list* |
| AG | *Yes / No* | *Pass / Fail / Not applicable* | **<n>** | *Short list* |
| AP | *Yes / No / Empty namespace* | *Pass / Fail / Not applicable* | **<n>** | *Short list* |

## Method

*Numbered list of what was done: files read, compiler and flags, syntax checks, scratch drivers (kept outside the repository), sanitizer runs, and anything that could not be run.*

1. Read the task spec, grading sheet, solution header and source, test file, and `CMakeLists.txt`.
2. *Compile or syntax-check each namespace, for example `D:\dev\LLVM22\bin\clang++.exe -std=c++23 -fsyntax-only ...`.*
3. *Write a driver outside the repository to check the behaviour in the rubric.*
4. *Run sanitizers if applicable (ASan; TSan is unsupported on this target).*

## MK namespace - Score: <n> / 3

Checklist against [eval-mid-<XX>.md](<absolute path>):

- [x] *Requirement that is met, with the evidence (driver result, compile result, or code location).*
- [ ] *Requirement that is not met, with the failure or missing item.*

Notes
- *Only comments that the reader needs in order to understand the score. Omit this block if there are none.*

Result: *one or two sentences on the outcome.* Score: <n>.

## AG namespace - Score: <n> / 3

*Same structure as the MK section.*

Result: *...* Score: <n>.

## AP namespace - Score: <n> / 3

*Same structure as the MK section. For an empty or missing namespace, use a single item and the rubric 0 wording:*

- [ ] No implementation provided (`namespace AP { }` is empty).

Result: no implementation provided. Score: 0.

## Tests and build

- *Whether `task_<XX>_test.cpp` compiles, and against which namespace.*
- *Whether the gtest binary was linked and run. If not, give the reason.*
- *Gaps in the gtest file that the driver covered instead.*

## Limitations

- *Anything that could not be verified and whether it changes the score.*

---

### Rules for the grader (keep when writing a report)

- Do not modify solution files. Keep scratch drivers outside the repository and delete them at the end.
- Adding missing headers is allowed.
- Use the rubric in the grading sheet for each score. Use the score the user sets when the user adjusts it, and say so in the Result line (for example "Score set by reviewer").
- Mark each checklist item `[x]` (met) or `[ ]` (not met). Checkmarks must match the Result line and the Score.
- Use Markdown links for files and symbols, with absolute paths and `/` separators.
- Comment in code only when clarification is needed. Do not add comments to the solutions.
