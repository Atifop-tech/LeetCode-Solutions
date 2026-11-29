class Solution {
public:
    vector<string> divideString(string s, int k, char fill) {
        for(int i = 0; i < k-1; i++) s += fill;

        int n = s.length();
        vector<string> ans;
        for(int i = 0; i + k <= n; i += k)
            ans.push_back(s.substr(i, k));

        return ans;
    }
};