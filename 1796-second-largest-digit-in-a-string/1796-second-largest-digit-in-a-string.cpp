class Solution {
public:
    int secondHighest(string s) {
        set<int, greater<int>> set;
        for (char c : s) {
            if (isdigit(c))
                set.insert(c - '0');
        }
        if (set.size() <= 1)
            return -1;
        int count = 1;
        for (auto it : set) {
            if (count++ == 2)
                return it;
        }
        assert(false);
    }
};