class Solution {
public:
        int longestSemiRepetitiveSubstring(string s) {
        int i = 0, cur = 0, n = s.length();
        for (int j = 1; j < n; ++j)
            if ((cur += s[j] == s[j - 1]) > 1)
                cur -= s[++i] == s[i - 1];
        return n - i;
    }
};