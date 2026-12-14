class Solution {
public:
    // bool isalpha(char c ){
    //     if(c >= 'a' && c <= 'z') return 1;
    //     return 0;
    // }

    string reverseByType(string s) {
        vector<int> letters, spe_char;
        for(int i = 0; i < s.length(); ++i) 
            if(isalpha(s[i])) letters.push_back(s[i]);
            else spe_char.push_back(s[i]);

        int idx_l = letters.size() - 1;
        int idx_sc = spe_char.size() - 1;

        for(auto &x : s){
            if(isalpha(x)) x = letters[idx_l--];
            else x = spe_char[idx_sc--];
        }

        return s;
    }
};