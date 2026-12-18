class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0;
        int len = 1;
        for(int i = 0; i < s.size(); i++){
            // Odd Length Palindrome
            int left = i;
            int right = i;
            while(left >= 0 && right < s.size() && s[left] == s[right]){
                if(right - left + 1 > len){
                    len = right - left + 1;
                    start = left;
                }
                left--;
                right++;
            }
            // Even Length Palindrome
            left = i;
            right = i + 1;
            while(left >= 0 && right < s.size() && s[left] == s[right]){
                if(right - left + 1 > len){
                    len = right - left + 1;
                    start = left;
                }
                left--;
                right++;
            }
        }
        return s.substr(start, len);
    }
};