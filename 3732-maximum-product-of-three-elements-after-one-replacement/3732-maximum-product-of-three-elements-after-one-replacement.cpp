class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;

        for(auto x : nums){
            long long val = llabs(1LL * x);
            if (val > a) {
                b = a;
                a = val;
            } else if (val > b) {
                b = val;
            }
        }

        return a * b * 100000LL;
    }
};