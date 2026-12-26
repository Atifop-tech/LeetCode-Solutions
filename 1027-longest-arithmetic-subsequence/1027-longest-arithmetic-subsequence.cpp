class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        int n = nums.size();
        vector<map<int, int>> adj(n);
        int ans = 0;

        for(int i = 0; i < n; ++i){
            for(int j = 0; j < i; ++j){
                int diff = nums[i] - nums[j];
                adj[i][diff] = adj[j].count(diff) ? adj[j][diff] + 1 : 2;
                ans = max(ans, adj[i][diff]);
            }
        }

        return ans;
    }
};