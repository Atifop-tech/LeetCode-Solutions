class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        const int n = nums.size();
        int LOG = 1;
        while ((1 << LOG) <= n) ++LOG;

        vector<vector<pair<long long, long long>>> sm(n, vector<pair<long long, long long>>(LOG));
        for (int i = 0; i < n; ++i) {
            sm[i][0] = {nums[i], nums[i]};
        }

        for (int i = 1; i < LOG; ++i) {
            int len = 1 << i;
            int half = 1 << (i - 1);
            for (int j = 0; j + len - 1 < n; ++j) {
                sm[j][i].first  = min(sm[j][i - 1].first,  sm[j + half][i - 1].first);
                sm[j][i].second = max(sm[j][i - 1].second, sm[j + half][i - 1].second);
            }
        }

        long long ans = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = i; j < n; ++j) {
                int len = j - i + 1;
                int k = 0;
                while ((1 << (k + 1)) <= len) ++k;

                long long mx = max(sm[i][k].second, sm[j - (1 << k) + 1][k].second);
                long long mn = min(sm[i][k].first,  sm[j - (1 << k) + 1][k].first);
                ans += mx - mn;
            }
        }
        return ans;
    }
};