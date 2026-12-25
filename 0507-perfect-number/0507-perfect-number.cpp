class Solution {
public:
    bool checkPerfectNumber(int n) {
        int ans = 0;
        for(int i = 1; i*i<=n;i++){
            if(n%i==0){
                ans = ans + i;
                if(n/i != i){
                    ans = ans + n/i;
                }
            }
        }
        return ans==2*n;
        /*
        while(num){
            if(n%num==0){
                ans = ans + num;
                //num--;
            }
            num--;
        }
        return ans==n;
        */
    }
};