class Solution {
public:
    int n;
    vector<int> nums, cost;
    vector<long long> pn, pc;
    vector<vector<long long>> dp;
    int k;

    long long solve(int start, int curr){
        long long sum = (pn[curr + 1] - pn[start] + k) * (pc[n] - pc[start]);

        if(curr == n-1) return sum;
        if(dp[start][curr] != -1) return dp[start][curr];

        long long take = sum + solve(curr + 1, curr + 1);
        long long skip = solve(start, curr+1);

        return dp[start][curr] = min(take, skip);
    }

    long long minimumCost(vector<int>& a, vector<int>& b, int c) {
        n = a.size();
        nums = a;
        cost = b;
        k = c;

        dp.resize(n, vector<long long>(n, -1));
        pn.resize(n+1, 0);
        pc.resize(n+1, 0);

        for(int i = 0; i < n; ++i) {
            pn[i+1] = pn[i] + 1LL*nums[i];
            pc[i+1] = pc[i] + 1LL*cost[i];
        }

        return solve(0, 0);
    }
};