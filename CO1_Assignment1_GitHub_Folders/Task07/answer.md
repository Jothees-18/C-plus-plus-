# Task 7 – From Procedural to Object-Oriented

## Procedural version
A procedural design stores the wallet balance in a variable and uses free functions to check and deduct fees. Any function with access to a global balance can modify it, potentially bypassing the Rs.100 minimum rule.

## OOP version
The `Wallet` class below stores the balance privately. `canPay()` checks whether the required minimum remains, and `deduct()` changes the balance only when the check succeeds.

## Comparison
Both versions use O(1) time for a balance check and deduction and O(1) memory for one balance. Making the balance public would not materially change time or space, but any part of the program could set it negative or below the required minimum. Private data plus validated methods protect the invariant. A change to the minimum balance is easier when the rule is centralised in the class.
## Result
The Wallet class enforces the minimum-balance rule through controlled operations.
