class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& grp) {
        vector<vector<int>> answer;
        map<int, vector<int>> mp;
        for(int i = 0; i < grp.size(); i++){
            mp[grp[i]].push_back(i);
        }
        for(auto [s, i] : mp){
            vector<int> temp;
            for(int idx : i){
                temp.push_back(idx);
                if(temp.size() == s){
                    answer.push_back(temp);
                    temp.clear();
                }
            }
        }
        return answer;
    }
};