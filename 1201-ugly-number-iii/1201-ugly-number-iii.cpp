class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
       long long ab = lcm(1LL * a, b), ac = lcm(1LL*a, c), bc = lcm(1LL*b, c);
       long long abc = lcm(ab, c);

       auto freq = [&](long long x) {
        return x / a + x / b + x / c - x / ab - x/ac - x/bc + x/abc;
       };

       long long l = 0, r = min(1LL*min({a, b, c})*n , 2000000000LL);

       while(l < r){
        int mid = l + (r - l) / 2;
        freq(mid) >= n ? r = mid : l = mid + 1;
       }

       return l;
    }
};