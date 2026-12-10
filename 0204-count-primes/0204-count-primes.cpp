class Solution {
public:
    int countPrimes(int n) {
        if(n <= 2)  return 0;
        vector<bool> primes(n, 1);
        if(n >= 0)
            primes[0] = 0;
        if(n >= 1)
            primes[1] = 0;
        for(int i = 2; i * i < n; i++){
            if(primes[i]){
                for(int j = i * i; j < n; j+=i){
                    primes[j] = 0;
                }
            }
        }
        int ans = 0;
        for(int i = 2; i < n; i++){
            if(primes[i]){
                ans++;
            }
        }
        return ans;
    }
};