class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int pop[2051] = {0};
        for (const auto& log : logs) {
            pop[log[0]]++; 
            pop[log[1]]--; 
        }
        
        int max_pop = 0, curr_pop = 0, ans = 1950;
        for (int year = 1950; year <= 2050; ++year) {
            curr_pop += pop[year];
            if (curr_pop > max_pop) {
                max_pop = curr_pop;
                ans = year;
            }
        }
        return ans;
    }
};