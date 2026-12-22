class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (auto ch : s) {
            mp[ch]++;
        }
        int size = mp.size();
        if (size <= k)
            return 0;
            
        vector<int> arr;
        for (auto it : mp)
            arr.push_back(it.second);
        sort(arr.begin(), arr.end());

        int res = 0;
        for (int i = 0; i < size - k; i++) {
            res += arr[i];
        }
        return res;
    }
};