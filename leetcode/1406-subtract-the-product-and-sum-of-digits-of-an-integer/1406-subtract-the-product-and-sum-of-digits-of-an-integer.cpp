class Solution {
public:
    int subtractProductAndSum(int n) {
        int product = 1;    // Store product of digits
        int sum = 0;        // Store sum of digits
        while (n > 0) {
            int digit = n % 10;   // Get last digit
            product *= digit;     // Multiply last digit
            sum += digit;         // Add last digit
            n /= 10;              // Remove last digit
        }
        return product - sum;     // Return difference
    }
};