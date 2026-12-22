class Solution {
public:
    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
        int n = nums.size();
        vector<int> sort_nums = nums;
        sort(sort_nums.begin(), sort_nums.end());
        unordered_map<int, priority_queue<long long , vector<long long>, greater<>>> mpp;
        unordered_map<int, int> grp_no;
        int group = 0;

        for(int i = 0; i < n; ++i) {
            if(i > 0 && sort_nums[i] - sort_nums[i-1] > limit) group++;
            mpp[group].push(sort_nums[i]);
            grp_no[sort_nums[i]] = group;
        }

        for(int i = 0; i < n; ++i){
            int grp = grp_no[nums[i]];
            nums[i] = mpp[grp].top();
            mpp[grp].pop();
        }


        return nums;
    }
};