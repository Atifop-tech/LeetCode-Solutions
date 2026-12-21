class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int n = s.length();
        vector<int> freq(26, 0);
        for(int i = 0; i < n; ++i) freq[s[i] - 'a'] = i;

        int ans = 0;
        for(int i = 0; i < n; ++i)
            ans += abs(i - freq[t[i] - 'a']);

        return ans;
    }
};