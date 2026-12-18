class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int original = x;    // Store original number
        int sum = 0;         // Store sum of digits
        while (x > 0) {
            int digit = x % 10;   // Get last digit
            sum += digit;         // Add digit
            x /= 10;              // Remove last digit
        }
        if (original % sum == 0) {   // Check Harshad number
            return sum;
        }
        else {
            return -1;
        }
    }
};