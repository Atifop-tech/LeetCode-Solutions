class Solution {
public:
    bool canAliceWin(int n) {
        int cnt = 10;
        int ans = 0;

        while(n >= cnt){
            n -= cnt;
            --cnt;
            ans = 1 - ans;
        }

        return ans;
    }
};