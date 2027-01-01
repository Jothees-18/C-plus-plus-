# Task 6 – Design the Control Structures

## Aim
Design decisions and loops for calculating parking fees and processing sessions.

## Pseudocode
```text
ALGORITHM ProcessParkingSessions
    SET balancePaise TO 30000
    FOR EACH session IN sessions
        SET ratePaise BASED ON session.vehicle USING selection
        SET feePaise TO ratePaise * session.hours
        IF session.peak THEN
            SET feePaise TO feePaise + feePaise * 25 / 100
        END IF
        IF balancePaise - feePaise >= 10000 THEN
            SUBTRACT feePaise FROM balancePaise
            DISPLAY fee and balance
        ELSE
            DISPLAY "Denied (low balance)" and balance
        END IF
    END FOR
END ALGORITHM
```

Use `switch` for a small fixed vehicle enum, `if-else` for the wallet rule, and a range-based `for` loop to process known sessions. `while` is useful when input continues until a sentinel. `break` exits a loop or switch; `continue` skips an invalid session. If no switch case matches and there is no `default`, no case body executes; include `default` to handle invalid values.

## Alternative: array lookup
An array indexed by vehicle enum gives O(1) lookup and uses O(3) = O(1) space. A switch is also O(1) for this fixed set and can handle a fourth type by adding a case. An array needs its size and valid index mapping updated carefully.
## Result
The control flow and pseudocode were designed. The program below completes the fee and wallet checks.
