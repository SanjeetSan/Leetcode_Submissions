class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        unordered_map<char, set<char>> mp;
        for(auto ch: mappings){
            mp[ch[0]].insert(ch[1]);
        }
        for(int i = 0; i + m <= n; i++){
            bool flag = true;
            for(int j = 0; j < m; j++){
                char first = s[i + j];
                char second = sub[j];
                if((first != second) && !(mp[second].count(first))){
                    flag = false;
                    break;
                }
            }
            if(flag)    
                return flag;
        }
        return false;
    }
};