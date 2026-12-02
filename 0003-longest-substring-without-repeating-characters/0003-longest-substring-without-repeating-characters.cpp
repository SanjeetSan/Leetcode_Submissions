class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxi = 0;
        int l = 0;
        map<char, int> mp;
        for(int i = 0; i < s.size(); i++){
            mp[s[i]]++;
            while(mp[s[i]] >= 2){
                mp[s[l]]--;
                l++;
            }
            maxi = max((i + 1 - l), maxi);
        }
        return maxi;
    }
};