class Solution {
public:
    string resultingString(string s) {
        string res = "";
        stack<char> st;
        int i = 0, n = s.size();
        while(i < n){
            if(st.empty()){
                st.push(s[i]);
                i++;
                continue;
            }
            else{
                if((abs(st.top() - s[i]) == 1) || (abs(st.top() - s[i]) == 25)){
                    st.pop();
                    i++;
                    continue;
                }
                else{
                    st.push(s[i]);
                    i++;
                }
            }
        }
        while(!st.empty()){
            char ch = st.top();
            cout << ch;
            res += ch;
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};