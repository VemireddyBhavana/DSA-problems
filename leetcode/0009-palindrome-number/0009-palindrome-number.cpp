class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {              // Negative numbers are not palindrome
            return false;
        }
        int original = x;         // Store original number
        int rev = 0;              // Store reversed number
        while (x != 0) {
            int digit = x % 10;   // Get last digit
            if (rev > INT_MAX / 10) {   // Prevent overflow
                return false;
            }
            rev = rev * 10 + digit;     // Build reverse

            x /= 10;                    // Remove last digit
        }
        if (original == rev) {    // Compare original and reverse
            return true;
        }
        else {
            return false;
        }
    }
};