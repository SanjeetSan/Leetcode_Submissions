class Solution {
public:
    bool isUgly(int n) {
        if(n <= 0){
            return false;
        }
        for(int factors : {2, 3, 5}){
            while(n % factors == 0){
                n /= factors;
            }
        }
        return (n == 1);
    }
};