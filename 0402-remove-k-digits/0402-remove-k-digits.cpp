class Solution {
public:
    string removeKdigits(string num, int k) {
        string st = "";

        for(auto c: num){
            while(!st.empty() && k > 0 && st.back() > c){
                st.pop_back();
                k--;
            }

            st.push_back(c);
        }

        while(k){
            st.pop_back();
            --k;
        }

        int idx = 0;
        while(idx < st.length() && st[idx] == '0') ++idx;
        st = st.substr(idx);
        return st.empty() ? "0" : st;
    }
};