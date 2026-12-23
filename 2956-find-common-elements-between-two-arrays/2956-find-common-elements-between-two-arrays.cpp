class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        bitset<101> mpp, mpp2;
        int a = 0, b = 0;
        for(int i = 0; i < nums2.size(); ++i) mpp.set(nums2[i]);

        for(int i = 0; i < nums1.size(); ++i) {
            mpp2.set(nums1[i]);
            if(mpp[nums1[i]]) a++;
        }

        for(int i = 0; i < nums2.size(); ++i)  
            if(mpp2[nums2[i]]) ++b;

        return {a, b};
    }
};