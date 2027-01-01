# Task 1 – Understand the Problem and Identify the Objects

## Aim
Analyse the City Smart-Parking Wallet System, identify its objects, data and behaviours, and explain how OOP principles can model the system.

## Scenario and assumptions
Hourly rates are Bike Rs.15, Car Rs.30 and Bus Rs.60. A part-hour is rounded up. Peak periods are [09:00, 11:00) and [18:00, 21:00); the end hour is excluded. Peak surcharge is 25%. A session is accepted only when at least Rs.100 remains after the fee. Money is represented in paise.

## Objects
| Object | Data | Behaviour / responsibility |
|---|---|---|
| Driver | driver ID, name, wallet, vehicle | Recharge wallet and request parking |
| Vehicle | registration, vehicle category | Identify vehicle type and its rate |
| Wallet | private balance in paise | Recharge, check affordability, deduct safely |
| ParkingSession | vehicle, entry/exit, duration, peak status, fee | Record a parking visit and calculate its charge |
| RateTable | rates, surcharge, minimum balance | Provide centrally maintained fee rules |

## Procedural and OOP approaches
A procedural program stores values in variables and calls free functions such as `calculateFee()` and `canExit()`. It can work, but global state can be changed by unrelated functions. In OOP, classes combine related data and operations. A `Wallet` can protect its balance, `ParkingSession` can represent one visit, and `RateTable` can centralise rates.

## OOP principles
- **Encapsulation:** keep `Wallet::balancePaise` private and expose controlled methods such as `canPay()` and `deduct()`.
- **Abstraction:** callers use `calculateFee()` without needing to know each arithmetic step.
- **Inheritance:** specialised vehicle classes could inherit common registration data from `Vehicle`. Inheritance is optional; an enum is simpler for this small fixed set.
- **Polymorphism:** subclasses could override a virtual fee-calculation method. Alternatively, a strategy interface could support different pricing policies.

## Correct-session rules
1. Vehicle type must be valid.
2. Parking duration must be positive.
3. Billable hours = ceiling(minutes / 60).
4. Peak surcharge applies only for entry in [09:00,11:00) or [18:00,21:00).
5. The fee must use the correct rate and exact paise arithmetic.
6. Exit is allowed only if `balance - fee >= Rs.100`.
7. A denied session must not change the wallet.
8. Invalid input and negative recharge must be rejected.

## Alternative: global variables and free functions
A procedural version can keep `walletBalance`, rates and surcharge as globals and implement `calculateFee`, `canExit` and `deduct`. Time per session remains O(1), memory per wallet remains O(1), and n sessions take O(n) time in either design. OOP does not automatically improve Big-O complexity; it improves organisation and protection. With globals, a rule change may require edits in multiple functions; with a `RateTable`, the rule can be centralised.

## Result
The main objects and their responsibilities were identified. OOP is recommended because it groups related state and behaviour and helps protect wallet invariants.
