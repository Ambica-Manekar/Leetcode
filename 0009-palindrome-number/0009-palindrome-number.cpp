class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        int num = x;
        long long rev = 0;
        while(num){
            int temp = num%10;
            rev = 10*rev + temp;
            num = num/10;
        }
        return rev == x;
    }
};