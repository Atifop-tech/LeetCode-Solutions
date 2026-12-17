using ll = long long;
class Solution {
public:
    ll cost = LLONG_MAX;
    const ll INF = 4e18;

    bool check(int x ){
        int ans = 0;
        while(x){
            if(x&1) ans = (ans+1) % 2;
            x >>= 1;
        }

        return ans;
    }

    void dfs(int u, int p, vector<vector<pair<int, int>>>& adj, vector<int>& parity, vector<vector<ll>>& dp) {
        dp[u][parity[u]] = 0;

        for (auto& [v, w] : adj[u]) {
            if (v == p) continue;
            dfs(v, u, adj, parity, dp);

            if (dp[u][0] < INF && dp[v][0] < INF) {
                cost = min(cost, dp[u][0] + w + dp[v][0]);
            }
            if (dp[u][1] < INF && dp[v][1] < INF) {
                cost = min(cost, dp[u][1] + w + dp[v][1]);
            }

            if (dp[v][0 ^ parity[u]] < INF) {
                dp[u][0] = min(dp[u][0], w + dp[v][0 ^ parity[u]]);
            }
            if (dp[v][1 ^ parity[u]] < INF) {
                dp[u][1] = min(dp[u][1], w + dp[v][1 ^ parity[u]]);
            }
        }
    }

    int minActivationCost(vector<vector<int>>& edges, vector<int>& values) {
        int n = values.size();
        vector<vector<pair<int, int>>> adj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back({e[1], e[2]});
            adj[e[1]].push_back({e[0], e[2]});
        }

        vector<int> parity(n);
        for (int i = 0; i < n; i++) {
            parity[i] = check(values[i]);
        }

        vector<vector<ll>> dp(n, vector<ll>(2, INF));
        dfs(0, -1, adj, parity, dp);

        return cost == LLONG_MAX ? -1 : (int)cost;
    }
};