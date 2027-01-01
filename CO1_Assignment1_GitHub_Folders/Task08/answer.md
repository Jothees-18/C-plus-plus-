# Task 8 – Read and Print Data Safely

## Input validation
`cin` reads formatted input. If a user types letters where an integer is expected, `cin.fail()` becomes true. Call `cin.clear()` to reset the stream state, then ignore the remaining invalid characters through the newline using `cin.ignore(numeric_limits<streamsize>::max(), '\\n')`.

Use `<iomanip>` with `fixed` and `setprecision(2)` to print rupee values to two decimal places. A parking report should show vehicle type, duration, fee and remaining wallet balance.

## Alternative: getline and stoi
`getline()` reads a whole line of length L, and `stoi()` converts the numeric prefix or throws an exception for invalid input. Reading and conversion take O(L) time and O(L) buffer space. `cin` formatted extraction is also O(L) in the number of characters processed, but recovery requires clearing the stream and discarding bad input. `getline` plus `stoi` gives more explicit whole-line validation when the entire line must be numeric.
## Result
The program demonstrates recovery from invalid numeric input and formats money to two decimal places.
