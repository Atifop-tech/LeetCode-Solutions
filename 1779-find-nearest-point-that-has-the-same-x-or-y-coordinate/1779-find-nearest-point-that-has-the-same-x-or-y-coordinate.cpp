class Solution {
public:
    int nearestValidPoint(int x, int y, vector<vector<int>>& points) {
        int ans = -1;
        int dist = INT_MAX;
        for(int i = 0; i < points.size(); ++i){
            vector<int> p = points[i];

            if(x == p[0] || y == p[1]){
                int new_dist = abs(x - p[0]) + abs(y - p[1]);

                if(new_dist < dist){
                    dist = new_dist;
                    ans = i;
                }
            }
        }

        return ans;
    }
};