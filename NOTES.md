# C & DSA Prep Notes

## Day 1 (08 Dec 2026) – Set 1: C Internals, Operators & Control Flow

### Programs Completed
- Two-integer arithmetic operations (`+`, `-`, `*`, `/`, `%`)
- Five-subject total marks calculator
- Electricity bill calculator (slab-based billing)

### Key Takeaways & Traps to Remember
- **Auto-grader rule:** Never print extra prompts like `"Enter a number:"` unless shown in the sample output.
- **Division safety:** Always check `b != 0` before running `/` or `%`.
- **Integer vs. float division:** Divide by `5.0` (not `5`) when decimals are needed, and format with `%.2f`.
- **Slab logic:** Test exact boundary values (like `0`, `50`, `150`, `250`) to catch off-by-one bugs.
