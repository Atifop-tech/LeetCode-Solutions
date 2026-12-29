class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> code = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};

        unordered_set<string> st;
        int ans = 0;

        for(auto x : words){
            string s = "";
            for(char c: x) s += code[c - 'a'];
            if(!st.count(s)){
                ++ans;
                st.insert(s);
            }
        }

        return ans;
    }
};