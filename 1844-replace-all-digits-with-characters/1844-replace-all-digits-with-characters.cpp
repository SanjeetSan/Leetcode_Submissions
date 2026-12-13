class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string res = "";
        for(int i = 0; i < n; i++){
            if(!isdigit(s[i])){
                res += s[i];
            } else{
                res += s[i - 1] + (s[i] - '0');
            }
        }
        return res;
    }
};