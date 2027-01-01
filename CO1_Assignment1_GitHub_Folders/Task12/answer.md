# Task 12 – Re-evaluate and Adapt the Design (Day-4 Design Challenge)

## Changed requirements
Add an electric vehicle at Rs.20/hour, a 15% weekend discount that does not combine with the 25% peak surcharge, and a monthly permit for unlimited parking in one chosen lot.

## A. Impact analysis
- Add `Electric` to the vehicle enum.
- Add Rs.2,000 per hour to the rate table.
- Add a weekend discount constant of 15%.
- Update fee calculation to apply either weekend discount or peak surcharge, never both.
- Add a `Permit` class containing the selected lot and validity period.
- Update tests for EV, weekend, peak/weekend conflict and permit use.

## B. Evaluate original design
The Wallet class can be retained because its balance invariant is unchanged. A switch-based rate function can be modified by adding an EV case, but every new vehicle requires another case. A rate table is easier to extend. The original fee function must be modified to apply discount precedence. A permit check should bypass per-session charging only when the permit is valid for the selected lot.

## C. Adapted implementation
The included program uses a rate array, applies the weekend discount in preference to peak surcharge, and models a permit for one lot. The demonstration permit is valid for the chosen lot; a production system would also validate dates and renewal.

## D. Evidence-based defence
Retain and modify the existing OOP design rather than redesigning the wallet. Centralise rates, isolate pricing policy and add a Permit class. This preserves the wallet safety rule while making new vehicle and pricing rules easier to test. Run the program and add screenshots of EV weekday, weekend discount, peak weekday and valid/invalid lot permit tests.

## Complexity
Rate lookup is O(1), fee calculation is O(1), permit validation is O(1), and processing n sessions is O(n). The rate array uses O(4)=O(1) space; one permit record uses O(1) space.
## Result
The design is modified to support EV rates, non-combinable weekend discounts and lot-specific monthly permits while retaining wallet encapsulation.
