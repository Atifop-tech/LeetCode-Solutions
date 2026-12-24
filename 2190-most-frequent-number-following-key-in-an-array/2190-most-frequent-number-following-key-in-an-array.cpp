class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        unordered_map<int, int> mpp;
        int cnt = 0, ans = -1;
        for(int i = 0; i < nums.size() - 1; ++i){
            if(nums[i] == key) mpp[nums[i+1]]++;

            if(mpp[nums[i+1]] > cnt){
                cnt = mpp[nums[i+1]];
                ans = nums[i+1];
            }
        }

        return ans;
    }
};