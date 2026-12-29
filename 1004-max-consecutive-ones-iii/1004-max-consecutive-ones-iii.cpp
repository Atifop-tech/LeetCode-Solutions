class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = 0;
        int l = 0, z = 0;

        for(int r = 0; r < n; ++r){
            if(nums[r] == 0) ++z;
            while(z > k) z -= 1 - nums[l++];

            ans = max(ans, r-l+1);
        }

        return ans;
    }
};