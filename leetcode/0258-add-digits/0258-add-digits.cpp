class Solution {
public:
    int addDigits(int num) {
        while (num >= 10){ //Repeat until uisng single digit 
            int sum = 0;
            while (num > 0){
                int digit = num % 10; // get last digit 
                sum += digit; // add digit 
                num /= 10; // remove last digit 
            }
            num = sum;  // update with sum

        }
        return num;  // return single digit 
        
    }
};