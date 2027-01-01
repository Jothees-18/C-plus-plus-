# Task 11 – Recommend and Defend the Final Design

## Recommendation
Retain an OOP design with:
- `enum class Vehicle` for valid vehicle categories.
- `constexpr` constants or a central `RateTable` for rates, surcharge and minimum balance.
- `long long` integer paise for individual fees and wallet/city totals.
- A `Wallet` class with a private balance and validated `canPay()` / `deduct()` methods.
- A `ParkingSession` class or structure to represent each visit.
- Explicit peak-hour boundary checks using [09:00,11:00) and [18:00,21:00).

## Rate revision
A rate revision should be made in one central rate table or configuration source, not repeated in multiple functions. Re-run all boundary and regression tests after changing rates.

## Limitations
The simple model assumes one entry hour determines peak status and does not prorate a session crossing into or out of peak time. If policy requires charging based on time spent in each period, the calculation must be redesigned. It also assumes fees are rounded to paise according to the specified arithmetic rule.

## Whole-city suitability
Processing n sessions is O(n). Each session's fee calculation and wallet check are O(1). Memory is O(1) per active wallet/session; storing all records requires O(n) memory. `long long` supports much larger totals than `int`, but production systems should still validate bounds and persistence.

## Alternative: configuration file
Loading z rates at startup takes O(z) time and O(z) memory. It avoids recompiling/redeploying for every rate change, but introduces file validation, error handling and configuration versioning. For three fixed rates, compile-time constants are simpler; for frequently changing rates, configuration is more flexible.
## Result
A centralised, integer-paise, encapsulated design is recommended based on correctness, maintainability and scale considerations.
