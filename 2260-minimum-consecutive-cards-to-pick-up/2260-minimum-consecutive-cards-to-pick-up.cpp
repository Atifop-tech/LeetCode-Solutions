class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        unordered_map<int, int> mpp;
        int ans = INT_MAX;

        for(int i = 0; i < cards.size(); ++i){
            if(mpp.count(cards[i])) ans = min(ans, i - mpp[cards[i]] + 1);

            mpp[cards[i]] = i;
        }

        return ans == INT_MAX ? -1 : ans;
    }
};