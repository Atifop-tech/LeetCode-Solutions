class Solution {
public:
    string resultingString(string s) {
        string st = "";
        for(auto c : s){
            if(!st.empty() && (abs(st.back() - c) == 1 || abs(st.back() - c) == 'z' - 'a')) st.pop_back();
            else st.push_back(c);
        }

        return st;
    }
};