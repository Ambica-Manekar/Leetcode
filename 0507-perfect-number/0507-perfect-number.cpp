class Solution {
public:
    bool checkPerfectNumber(int n) {
        int num = n-1;
        int ans = 0;
        while(num){
            if(n%num==0){
                ans = ans + num;
                //num--;
            }
            num--;
        }
        return ans==n;
    }
};