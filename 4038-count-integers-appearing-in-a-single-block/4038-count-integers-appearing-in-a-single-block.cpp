class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        vector<int> mpp(101, 0);
        int curr = -1;
        
        for(auto x : nums){
            if(!mpp[x]) mpp[x] = 1;
            else if(mpp[x] == 1 && curr != x) mpp[x] = 2;

            curr = x;
        }

        int ans = 0;
        for(int i = 0; i < 101; ++i) 
            if(mpp[i] == 1) ans++;

        return ans;
    }
};