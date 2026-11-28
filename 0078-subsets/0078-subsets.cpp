class Solution {
public:
    vector<vector<int>> subset;
    vector<int> curr;
    void dfs(int indx, vector<int>& nums){
        if(indx >= nums.size()){
            subset.push_back(curr);
            return ;
        }
        curr.push_back(nums[indx]);
        dfs(indx + 1, nums);

        curr.pop_back();
        dfs(indx + 1, nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        dfs(0, nums);
        return subset;
    }
};