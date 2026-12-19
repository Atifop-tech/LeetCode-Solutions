class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int ans = 0;
        for (int x = low; x <= high; ++x) {
            string s = to_string(x);
            int n = s.size();
            if (n % 2 != 0) continue;

            int half = n / 2;
            int leftSum = 0, rightSum = 0;
            for (int i = 0; i < half; ++i) {
                leftSum += s[i] - '0';
                rightSum += s[i + half] - '0';
            }
            if (leftSum == rightSum) ++ans;
        }
        return ans;
    }
};