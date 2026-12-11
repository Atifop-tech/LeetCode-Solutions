class Solution {
public:
    bool canTransform(string start, string result) {
        int idx1 = 0, idx2 = 0;
        int n = start.size();

        while(1){
            while(idx1 < n && start[idx1] == 'X') idx1++;
            while(idx2 < n && result[idx2] == 'X') idx2++;

            if(idx1 == n && idx2 == n) break;
            if(idx1 == n || idx2 == n || start[idx1] != result[idx2]) return false;
            if(
                (start[idx1] == 'R' && idx1 > idx2) ||
                (start[idx1] == 'L' && idx1 < idx2)
            ) return 0;

            ++idx1;
            ++idx2;
        }

        return 1;
    }
};