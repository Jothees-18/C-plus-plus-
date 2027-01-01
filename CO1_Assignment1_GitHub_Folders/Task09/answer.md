# Task 9 – Implement and Test the Fee Logic

## Test plan
Test every vehicle in peak and off-peak periods, boundary entry times 09:00, 11:00, 18:00 and 21:00, durations 60 and 61 minutes, a transaction leaving exactly Rs.100, invalid vehicle input, negative recharge and non-numeric hour input.

## Example hand calculation: five sessions
Assume the five test sessions are:
1. Bike, 60 min, off-peak: Rs.15.00
2. Car, 61 min, off-peak: 2 hours × Rs.30 = Rs.60.00
3. Bus, 60 min, peak: Rs.60 × 1.25 = Rs.75.00
4. Bike, 61 min, peak: Rs.15 × 2 × 1.25 = Rs.37.50
5. Car, 60 min, off-peak: Rs.30.00
Total = Rs.217.50.

## Alternative: test-case table
A loop over t test cases takes O(t) time. The table uses O(t) space if all tests are stored, or O(1) extra space if tests are streamed. A table makes adding boundary cases easier and more repeatable than handwritten checks.
## Result
A reusable fee function and test harness are provided. Record the actual output from your compiler in the test evidence.
