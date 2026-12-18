class Solution {
public:
    bool isPalindrome(int x) {

        // Negative numbers are not palindrome
        // Numbers ending with 0 are not palindrome (except 0)
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int rev = 0;

        // Reverse only half
        while (x > rev) {

            int digit = x % 10;   // Get last digit

            rev = rev * 10 + digit; // Build reverse

            x = x / 10;            // Remove last digit
        }

        // For even digits: x == rev
        // For odd digits: x == rev/10 (middle digit removed)
        if (x == rev || x == rev / 10) {
            return true;
        }
        else {
            return false;
        }
    }
};