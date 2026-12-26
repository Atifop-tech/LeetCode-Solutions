class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> bs;

        for(auto x : bulbs) bs.flip(x);

        vector<int> ans;
        for(int i = 0; i < 101; ++i)
            if(bs[i]) ans.push_back(i);

        return ans;
    }
};