class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int i = 0;
        for(auto num : nums){
            mp[num] = i++;
        }
        int n = nums.size();
        vector<int> answer = nums;
        
        for(int i = 0; i < operations.size(); i++){
            int first = operations[i][0];
            int second = operations[i][1];

            int curr_indx = mp[first];
            answer[curr_indx] = second;
            mp.erase(first);
            mp[second] = curr_indx;
        }
        return answer;
    }
};