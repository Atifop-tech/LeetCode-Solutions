class Solution {
public:
    int n;
    int m;
    vector<vector<int>> ans;

    pair<int, int> dfs(vector<vector<int>>& land, int i, int j){
        if(
            i < 0 ||
            j < 0 ||
            i >= n ||
            j >= m ||
            land[i][j] == 0 ||
            land[i][j] == 2
        ) return {-1, -1};

        land[i][j] = 2;

        int max_x = i;
        int max_y = j;

        max_x = max(max_x, dfs(land, i+1, j).first);
        max_y = max(max_y, dfs(land, i, j+1).second);

        return {max_x,max_y};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n = land.size();
        m = land[0].size();

        for(int i = 0; i < n; ++i){
            for(int j = 0; j < m; ++j){
                if(land[i][j] == 1){
                    auto [a, b] = dfs(land, i, j);
                    ans.push_back({i, j, a, b});
                }
            }
        }    

        return ans;
    }
};