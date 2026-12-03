class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        set<int> unique;
        for(int n : nums){
            unique.insert(n);
        }
        int k = unique.size();
        int left = 0, right = 0, ans = 0;
        unordered_map<int, int> mp;
        while(right < nums.size()){
            mp[nums[right]]++;
            while(mp.size() == k){
                mp[nums[left]]--;
                if(mp[nums[left]] == 0){
                    mp.erase(nums[left]);
                }
                left++;
            }
            ans += left;
            right++;
        }
        return ans;
    }
};