class Solution {
public:
    int countValidPrefixes(string s) {
        int cnt_zero = 0, cnt_one = 0;
        int ans = 0;
        for(auto x : s){
            if(x == '0') ++cnt_zero;
            else ++cnt_one;

            if(abs(cnt_zero - cnt_one) <= 1) ++ans;
        }

        return ans;
    }
};