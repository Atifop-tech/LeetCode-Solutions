class Solution {
public:
    bool isSameAfterReversals(int num) {
        if(!num) return 1;
        int last_idx = -1;
        string s = to_string(num);
        for(int i = 0; i < s.length(); ++i)
            if(s[i] != '0') last_idx = i;
        
        return last_idx == s.length()-1 ? 1 : 0;
    }
};