class Solution {
public:
    int maxConsecutiveAnswers(string A, int k) {
        int n = A.length();
        int cntT = 0, cntF = 0;
        int l = 0;
        int ans = 0;

        for(int r = 0; r < n; ++r){
            if(A[r] == 'T') ++cntT;
            else ++cntF;

            while(min(cntT, cntF) > k){
                if(A[l] == 'T') --cntT;
                else --cntF;
                ++l;
            }

            ans = max(ans, r-l+1);
        }

        return ans;
    }
};