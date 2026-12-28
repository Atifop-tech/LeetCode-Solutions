class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        for(auto x : nums) ++mpp[x];

        int ans = 0;
        for(auto [x, y] : mpp){
            if(y == 1) return -1;

            if(y%3 == 2) ans += y/3 + 1;
            else if(y%3 == 1) ans += (y-4)/3 + 2;
            else ans += y/3;
        }

        return ans;
    }
};