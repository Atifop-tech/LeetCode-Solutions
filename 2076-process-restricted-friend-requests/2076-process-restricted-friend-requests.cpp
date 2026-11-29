class Solution {
public:
    /* 
    Ideology 
        1. connect link from request using disjoint set 
        2. traverse accross all the resitrictions and check if parent[res[0]] == parent[res[1]]

        Time complexity = 
    */

    vector<int> parent, rank;

    int find_parent(vector<int>& new_parent, int x){
        return new_parent[x] != x ? find_parent(new_parent, new_parent[x]) : x;
    }

    bool has_link(vector<int>& new_parent, int x, int y){
        x = find_parent(new_parent, x);
        y = find_parent(new_parent, y);

        return x == y;
    }

    bool solve(vector<vector<int>>& res, int q1, int q2){
        vector<int> new_parent = parent;
        vector<int> new_rank = rank;

        q1 = find_parent(parent, q1);
        q2 = find_parent(parent, q2);

        if(q1 == q2) return 0;

        if(new_rank[q1] == new_rank[q2]){
            new_parent[q2] = q1;
            ++new_rank[q1];
        }

        else if(new_rank[q1] > new_rank[q2]) new_parent[q2] = q1;
        else new_parent[q1] = q2;

        bool found = 0;
        for(auto v : res){
            if(has_link(new_parent, v[0], v[1])) {
                found = 1;
                break;
            }
        }

        if(!found){
            parent = new_parent;
            rank = new_rank;
        }

        return found;
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.resize(n, 0);

        for(int i = 0; i < n; i++) parent[i] = i;

        vector<bool> ans;
        for(auto v : requests){
            if(solve(restrictions, v[0], v[1])) ans.push_back(false);
            else ans.push_back(true);
        }

        return ans;
    }
};