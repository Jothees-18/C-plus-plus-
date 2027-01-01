# Task 2 – Tokens, Keywords, Identifiers and Constants

## Aim
Define fee-related constants in one place and explain C++ tokens and naming conventions.

## Five kinds of tokens
1. **Keywords:** `int`, `const`, `switch`, `return`.
2. **Identifiers:** `RATE_PAISE`, `walletBalance`, `calculateFee`.
3. **Constants/literals:** `25`, `10000`, `'\n'`, `true`.
4. **Operators:** `+`, `-`, `*`, `>=`, `&&`.
5. **Punctuators/separators:** `;`, `,`, `{}`, `()`.

## Constant choices
- `#define` performs preprocessor text substitution and has no C++ type or normal scope.
- `const` creates a typed read-only object.
- `constexpr` makes a value usable in constant expressions when initialised appropriately.

Use `constexpr` for fixed rates, surcharge and minimum balance:
`constexpr long long MIN_BALANCE_PAISE = 10000;`

## enum versus enum class
A plain `enum` can implicitly convert to an integer and its enumerators can leak into the surrounding scope. `enum class Vehicle` is scoped and strongly typed, so it is safer.

## Identifier conventions
Use meaningful names, do not use keywords, begin with a letter or underscore, and use a consistent convention. This solution uses `PascalCase` for types and `UPPER_SNAKE_CASE` for constants.

## Alternative and complexity
If rates were `#define` macros, type checking and scope control would be weaker and debugging could be harder. Macros generally do not allocate an object by themselves. `constexpr` values are typed and can be optimised as compile-time constants. Neither approach meaningfully changes fee lookup time; rate selection remains O(1), and storage/runtime differences are generally optimised away.
## Result
Typed `constexpr` constants and `enum class` provide safer, centralised fee definitions.
