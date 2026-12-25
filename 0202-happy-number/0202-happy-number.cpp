class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> st;

        while(n != 1){
            st.insert(n);
            int nxt_n = 0;
            while(n){
                nxt_n += (n%10) * (n%10);
                n /= 10;
            }
            if(st.count(nxt_n)) return 0;
            n = nxt_n;
        }

        return 1;
    }
};