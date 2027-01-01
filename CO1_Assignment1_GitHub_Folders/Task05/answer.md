# Task 5 – Write Correct Expressions with the Right Precedence

## Correct fee expressions
- Peak: `(hour >= 9 && hour < 11) || (hour >= 18 && hour < 21)`
- Round up minutes: `(minutes + 59) / 60` for non-negative minutes.
- Base fee: `ratePaise * billableHours`.
- 25% surcharge using integer arithmetic: `baseFee + (baseFee * 25 / 100)`. For exact percentage handling, choose an agreed rounding rule; this expression truncates fractional paise. Since all given rates and 25% surcharge yield whole paise for whole hours, it is exact for this assignment's rates.

## Operators
Multiplication has higher precedence than addition. Parentheses make the peak condition clear and prevent logical grouping mistakes. `++i` increments before its value is used; `i++` yields the old value then increments. Do not write `i = i++`; it is not a sound way to update a variable and can have undefined behaviour in older C++ standards / unsequenced modification issues. For integer division, quotient truncates toward zero; remainder has the sign of the left operand.

## Predicted output
```text
22 30
11 5 5
5 3
4 1 -4 -1
13
```
Check: first line 4 + 6*3 = 22; (4+6)*3=30. `++m` makes m=5, `n--` contributes 6 then n becomes 5, so p=11. Then m=5,n=5, conditional gives 5, and 5*3%4=3. Division/remainder are 4,1,-4,-1. Loop adds 1+3+9=13.
## Alternative and complexity
A `bool peak[24]` lookup uses O(1) time per check and O(24)=O(1) extra space. The logical expression also takes O(1) time and O(1) space. The expression avoids maintaining a table and makes boundaries explicit.
## Result
The expressions and operator order were analysed and the sample output predicted.
