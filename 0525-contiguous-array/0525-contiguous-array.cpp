class Solution {
public:
    void buildPrefix(vector<int>& arr, vector<int>& prefixSum) {
        prefixSum[0] = arr[0];
        for (int i = 1; i < arr.size(); i++) {
            prefixSum[i] = arr[i] + prefixSum[i - 1];
        }
    }

    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                arr[i] = -1;
            } else {
                arr[i] = 1;
            }
        }
        vector<int> prefixSum(n);
        buildPrefix(arr, prefixSum);
        map<int, int> mp;
        int maxLen = 0;
        for (int i = 0; i < n; i++) {
            if(prefixSum[i] == 0){
                maxLen = max(maxLen, i + 1);
            }
            else if (mp.count(prefixSum[i])) {
                int prev = mp[prefixSum[i]];
                maxLen = max(maxLen, (i - prev));
            } else {
                mp[prefixSum[i]] = i;
            }
        }
        return maxLen;
    }
};