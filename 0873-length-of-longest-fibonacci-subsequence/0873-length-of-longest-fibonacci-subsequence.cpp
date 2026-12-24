class Solution {
public:
    int lenLongestFibSubseq(vector<int>& arr) {
        int n = arr.size();
        unordered_map<int, int> mpp;
        for (int i = 0; i < n; ++i) {
            mpp[arr[i]] = i;
        }

        vector<vector<int>> dp(n, vector<int>(n, 2));
        int ans = 0;

        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                int prev = arr[j] - arr[i];
                if (prev < arr[i] && mpp.count(prev)) {
                    int k = mpp[prev];
                    dp[i][j] = dp[k][i] + 1;
                    ans = max(ans, dp[i][j]);
                }
            }
        }

        return ans;
    }
};