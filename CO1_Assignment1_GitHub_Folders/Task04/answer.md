# Task 4 – Control Implicit Conversions

## Conversion points
- `int / int` performs integer division before assignment to `double`.
- `int / double` converts the integer operand to `double`.
- A nonzero integer assigned to `bool` becomes `true`.
- A `char` participates in arithmetic after integral promotion to `int`.
- Comparing signed and unsigned integers can convert the signed operand to unsigned, producing surprising results.
- Narrowing list-initialisation such as `int x{3.8};` is rejected by the compiler.
- `static_cast<double>(b)` explicitly requests conversion.

## Predicted output
```text
3 3.4
C 69
1 true
s >= u
```
Explanation: `17/5` is 3 by integer division; `17/5.0` is 3.4. `'D'-1` produces `'C'`; `ch+2` is integer 69. `-3` converts to `true`, printed as 1 then `true`. In `s < u`, `s` is converted to unsigned, so the comparison is false.

## Alternative and complexity
Writing explicit casts and brace initialisation does not normally change runtime complexity or storage. It makes intended conversions visible and causes narrowing list-initialisations to fail at compile time. It does not automatically make every conversion safe; explicit casts still require care.
## Result
Implicit conversions were identified and the given program's output was predicted.
