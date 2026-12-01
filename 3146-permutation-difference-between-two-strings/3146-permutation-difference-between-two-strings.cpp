class Solution {
public:
    int findPermutationDifference(string s, string t) {
        map<char, int> mp1, mp2;
        for(int i = 0; i < s.size(); i++){
            mp1[s[i]] = i;
            mp2[t[i]] = i;
        }
        int ans = 0;
        for(auto it = mp1.begin(), it1 = mp2.begin() ; it != mp1.end() && it1 != mp2.end(); it++, it1++){
            // cout << it->first << " " << it->second << it1->first << " " << it1->second << endl;
            ans += abs(it->second - it1 -> second);
        }
        return ans;
    }
};