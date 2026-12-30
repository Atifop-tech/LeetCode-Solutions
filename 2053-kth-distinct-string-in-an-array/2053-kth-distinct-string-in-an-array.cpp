class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> st;

        for(auto s : arr) ++st[s];

        for(auto s : arr){
            if(st[s] == 1) --k;
            if(!k) return s;
        }
        return "";
    }
};