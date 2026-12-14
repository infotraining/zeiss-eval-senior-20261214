# Template: Final Evaluation Report per Participant (`final-eval-report-<XX>.md`)

Use this template to write the summary for one participant, where `<XX>` is the namespace (e.g. `MK`, `AG`, or `AP`). Save the file in the repository root as `final-eval-report-<XX>.md`. Replace every `<...>` placeholder. The data comes from the `Score` section of each task's report (`task_<NN>_<topic>\report-<YYYYMMDD>-<HHMM>-<NN>.md`). Copy the checklist for each task from that report.

---

# Final Evaluation Report: Participant <XX>

- **Date:** <YYYY-MM-DD>
- **Source:** `Score` section of each task's report (`report-<YYYYMMDD>-*.md`, in each `task_<NN>_*` folder).

## Scores

| Task | Topic | Score (0-3) | Note |
|---|---|---|---|
| 01 | <Topic> | <n> | *One short note on the main reason for the score.* |
| 02 | <Topic> | <n> | *...* |
| ... | ... | ... | ... |
| 10 | <Topic> | <n> | *...* |
| | **Total** | **<sum> / 30** | All ten tasks evaluated. |

*Notes for the table:*
- *Use "Score set by reviewer" in the Note when the user changed the score.*
- *Use "Not implemented" or "Empty namespace" for tasks with no solution.*

## Score sections

*One subsection for each task, in order from 01 to 10. Copy the content from the task report's namespace section for this participant, without the report's header, method, or tests sections.*

### Task 01: <Topic>

## <XX> namespace - Score: <n> / 3

Checklist:

- [x] *Requirement met.*
- [ ] *Requirement not met, with the reason.*

Result: *one or two sentences.* Score: <n>.

### Task 02: <Topic>

*Same structure.*

### Task 03: <Topic>

*For a namespace with no implementation, use this shorter form:*

## <XX> namespace - Score: 0 / 3

Checklist:

- [ ] No implementation provided.

Result: not implemented. Score: 0.

*(Repeat for tasks 04 to 10.)*

---

### Rules for writing the summary (keep when filling the template)

- Keep the checklist items in the same order and wording as the task report, so the reader can compare them.
- Use `### Task NN: <Topic>` for each task heading and `## <XX> namespace - Score: <n> / 3` for the score line. Use these exact forms so the files stay consistent.
- The Scores table total must equal the sum of the task scores. Update it whenever a score changes.
- When a user changes a score, update the task report, the table, and the Result line in the same way.
- Do not modify solution files.
