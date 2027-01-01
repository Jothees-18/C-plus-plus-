# Task 10 – Compare Expectations with Execution

## Scale experiment
The assignment asks for comparisons at 2,000, 100,000 and 1,500,000 sessions. Use a deterministic fee pattern and compare integer-paise accumulation with double-rupee accumulation. The included program uses a repeated Rs.0.10 example to expose floating-point representation effects; your report should also run your own realistic fee mix and record the measured outputs.

## Overflow
A 32-bit signed `int` typically has maximum 2,147,483,647. For 1,500,000 one-hour bus sessions, 6,000 paise × 1,500,000 = 9,000,000,000 paise, exceeding that range. `long long` is required for the aggregate. Do not assume exact sizes without checking the compiler.

## Warnings
Compile with `-Wall -Wextra`. Explain each warning actually produced by your compiler. Common examples include signed/unsigned comparison, unused variables, and possible narrowing or conversion issues; do not claim a warning unless it appears.

## Alternative types
`int` may overflow for large city totals. `long long` handles much larger integer totals. `double` has a large range but can lose exact decimal precision. Typical addition time is O(1) for each type; storage is implementation-dependent and should be measured with `sizeof`.
## Result
The scale-test program prints totals for all three session counts and compares integer and floating-point accumulation.
