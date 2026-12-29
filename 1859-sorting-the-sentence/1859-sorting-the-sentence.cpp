using pr = pair<int, string>;

class Solution {
public:
    string sortSentence(string s) {
        priority_queue<pr, vector<pr>, greater<>> pq;

        stringstream ss(s);
        string word = "";
        while(ss >> word){
            int n = word.size();
            pq.push({word[n-1] - '0', word.substr(0, n-1)});
        }


        string ans = "";
        while(!pq.empty()){
            ans += pq.top().second;
            pq.pop();
            if(!pq.empty()) ans += " ";
        }

        return ans;
    }
};