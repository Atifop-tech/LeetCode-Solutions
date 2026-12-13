class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 0; i < s.length(); i+=2){
            int dist = s[i+1] - '0';
            dist = dist % 26;
            s[i+1] = s[i] + dist;
        }

        return s;
    }
};