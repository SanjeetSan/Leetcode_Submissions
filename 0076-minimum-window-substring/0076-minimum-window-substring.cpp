class Solution {
public:
    string minWindow(string s, string t) {
        if (s == t) {
            return s;
        }
        int m = s.size();
        int n = t.size();
        if (n > m) {
            return "";
        }
        unordered_map<char, int> need, have;
        for (auto ch : t) {
            need[ch]++;
        }
        int left = 0;
        int minWindow = INT_MAX;
        int formed = 0;
        int bestL = 0;
        for (int right = 0; right < m; right++) {
            char ch = s[right];
            if (need.count(ch)) {
                have[ch]++;
                if (have[ch] == need[ch])
                    formed++;
            }
            while (formed == need.size()) {
                if (right - left + 1 < minWindow) {
                    minWindow = right - left + 1;
                    bestL = left;
                }
                char d = s[left];
                if (need.count(d)) {
                    if (have[d] == need[d])
                        formed--;
                    have[d]--;
                }
                left++;
            }
        }
        return minWindow == INT_MAX ? "" : s.substr(bestL, minWindow);
    }
};