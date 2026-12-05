class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        int n = nums.size();
        vector<int> freq(101, 0);
        int cnt = 0;
        
        for(auto n : nums){
            if(!(++freq[n] % 2)) cnt++;
        }

        return {cnt, n - 2*cnt};
    }
};