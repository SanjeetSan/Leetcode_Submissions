class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
        vector<string> res;
        unordered_map<string, int> mp1;
        for(const auto &name : names){
            if(!mp1.count(name)){
                res.push_back(name);
                mp1[name] = 1;
            }
            else{
                cout << "1" << endl;
                int i = mp1[name];
                string temp = name + "(" + to_string(i) + ")";
                while(mp1.count(temp)){
                    i++;
                    temp = name + "(" + to_string(i) + ")";
                }
                res.push_back(temp);
                mp1[temp] = 1;
                mp1[name] = i + 1;
            }
        }
        // for(auto it : mp1){
        //     res.push_back(it.first);
        //     cout << it.first << "->" << it.second << endl;
        // }
        return res;
    }
};