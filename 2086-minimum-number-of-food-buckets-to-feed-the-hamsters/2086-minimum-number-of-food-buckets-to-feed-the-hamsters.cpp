class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt = 0;
        for(int i = 0; i < hamsters.size(); ++i){
            if(hamsters[i] == 'H'){
                if((i == 0 || hamsters[i-1] == 'H') && (i == hamsters.size() - 1 || hamsters[i+1] == 'H')) return -1;
                if(i > 0 && hamsters[i-1] == 'D') continue;
                
                if(hamsters[i+1] == '.') hamsters[i+1] = 'D';
                else hamsters[i-1] = 'D';
                ++cnt;
            }
        }


        return cnt;
    }
};