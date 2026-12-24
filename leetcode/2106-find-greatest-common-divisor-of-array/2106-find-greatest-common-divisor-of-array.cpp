class Solution {
public:
    int gcd(int a, int b) {
        int ans = 1;

        for(int i = 1; i <= min(a, b); i++) {
            if(a % i == 0 && b % i == 0) {
                ans = i;
            }
        }

        return ans;
    }

    int findGCD(vector<int>& nums) {

        int mini = nums[0];
        int maxi = nums[0];

        for(int i = 1; i < nums.size(); i++) {
            mini = min(mini, nums[i]);
            maxi = max(maxi, nums[i]);
        }

        return gcd(mini, maxi);
    }
};