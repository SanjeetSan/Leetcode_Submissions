class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        unordered_map<int, int> mp;
        int maxFreq = 0;
        for(int n : nums){
            mp[n]++;
            maxFreq = max(maxFreq, mp[n]);
        }   
        vector<vector<int>> res(maxFreq);
        for(auto it : mp){
            int a = it.first;
            int b = it.second;
            for(int i = 0; i < b; i++){
                res[i].push_back(a);
            }
        }
        return res;
    }
};