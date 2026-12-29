class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int res = 0;
        for(int i = num1; i <= num2; i++){
            string s = to_string(i);
            for(int i = 1; i + 1 < s.size(); i++){
                if(s[i] > s[i + 1] && s[i] > s[i - 1] || s[i] < s[i + 1] && s[i] < s[i - 1])
                    res++;
            }
        }
        return res;
    }
};