class Solution {
public:
    long long sumDigitDifferences(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        long long total = 1LL*n*(n-1)/2;
        while(nums[0]){
            vector<int> mpp(10, 0);
            long long cnt = 0;
            for(int i = 0; i < n; ++i){
                cnt += mpp[nums[i] % 10]++;
                nums[i] /= 10;
            }

            ans += total - cnt;

        }

        return ans;
    }
};