class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        sort(people.begin(), people.end());
        if(people[n-1] > limit) return -1;

        int j = n-1;
        int ans = 0;
        for(int i = 0; i <= j; ++i){
            while(j > i && people[i] + people[j] > limit){
                --j;
                ++ans;
            }

            if(j >= i){
                ++ans;
                --j;
            }
        }

        return ans;
    }
};