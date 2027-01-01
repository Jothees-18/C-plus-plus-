# Task 3 – Choose Data Types and Check Type Compatibility

## Suggested data types
| Value | Type | Reason |
|---|---|---|
| Rates and wallet money | `long long` paise | Exact integer arithmetic; supports large totals |
| Entry hour/minute | `int` | Small whole-number values |
| Parked minutes/hours | `int` | Whole-number duration |
| Vehicle type | `enum class Vehicle` | Restricted set of named values |
| Peak flag | `bool` | True/false condition |
| Session count | `long long` | Large counts and totals |

`sizeof` is implementation-dependent; run the included program on the submission compiler and record its output. Standard C++ guarantees minimum ranges, not identical sizes on every platform.

## Why integer paise?
Rs.1.25 is stored as 125 paise. Floating-point `double` uses binary representation and cannot represent many decimal fractions exactly. Integer paise avoids cumulative rounding error for currency values that have at most two decimal places.

## Type compatibility
In an expression mixing `int`, `double` and `bool`, usual arithmetic conversions apply. For example, a `bool` can promote to `int`, and an `int` can convert to `double` when combined with a double. The resulting type depends on the operands and operators.

## City collection and overflow
At the maximum Bus rate of Rs.60 per hour, one-hour revenue for 1,500,000 sessions is Rs.90,000,000 (9 crore), which exceeds the usual 32-bit signed `int` maximum of 2,147,483,647 paise if values are in paise? The total in paise is 9,000,000,000, which exceeds that limit. `long long` is appropriate. Actual daily total depends on the tested vehicle mix and duration.

## Alternative: double rupees
A `double` uses typically 8 bytes and integer `long long` also typically uses 8 bytes; verify with `sizeof`. Floating additions are generally O(1), as are integer additions, but floating-point rounding can accumulate. Use the included demonstration to compare totals for repeated additions.
## Result
Integer paise and `long long` are recommended for exact money and large aggregate totals.
