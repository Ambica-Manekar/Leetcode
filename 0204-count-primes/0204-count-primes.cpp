class Solution {
public:
int countPrimes(int n){
    vector<int> prime(n,1);

    if(n <= 2) return 0;

    prime[0] = 0;
    prime[1] = 0;

    /*
    vector<int> prime;
    for(int i = 2; i<=n; i++){
        prime.push_back(1);
    }
    */
    for(int i = 2; i*i<n; i++){
        if(prime[i]==1){
            for(int j = i*i; j<n; j+=i){
                prime[j]=0;
            }
        }
    }
    int cnt=0;
    for(int i = 1; i<n; i++){
        if(prime[i]==1) cnt++;
    }
    return cnt;
}
/*
    int isPrime(int n){
        if (n==0||n==1) return false;
        for(int i = 2; i*i<=n; i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }
    int countPrimes(int n) {
        int cnt = 0;
        int num = n-1;
        while(num){
            if(isPrime(num)) cnt++;
            num--;
        }
        return cnt;
    }
    */
};