class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string res = "";
        for (int i = 0; i < words.size(); i++) {
            int sum = 0;
            for (int j = 0; j < words[i].size(); j++) {
                char ch = words[i][j];
                sum += weights[ch - 97];
            }
            res += 'z' - (sum % 26);
        }
        return res;
    }
};