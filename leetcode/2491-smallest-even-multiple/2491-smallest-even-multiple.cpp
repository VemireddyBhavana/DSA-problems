class Solution {
public:
    int smallestEvenMultiple(int n) {

        if(n % 2 == 0)
            return n;

        return n * 2;
    }
};

//  time complexity:- O(1)
// The code performs only constant operations without any loop