class Solution {
public:
    int reverse(int x) {
        int rev = 0;

        while (x != 0) {

            int digit = x % 10;   // Get last digit

            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7))
                return 0;        //Positive overflow = Exceeds max limit


            if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && digit < -8))
                return 0;        // Negative overflow = Below min limit

            rev = rev * 10 + digit; // Build reverse

            x = x / 10;            // Remove last digit
        }

        return rev;                // Return result
    }
};