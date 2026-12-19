class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0, j = 0;
        while(i < s.length() && j < words.size()){
            int size = words[j].length();
            if(size > s.length() - i || s.substr(i, size) != words[j]) return 0;

            i += size;
            ++j;
        }

        return i == s.length() ;
    }
};