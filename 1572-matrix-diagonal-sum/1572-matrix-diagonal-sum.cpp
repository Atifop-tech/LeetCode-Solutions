class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int sum = 0;
        int i = 0, j = 0;

        while(i < mat.size()){
            sum += mat[i++][j++];
        }

        i = mat.size()-1;
        j = 0;

        while(j < mat.size()){
            sum += mat[i--][j++];
        }

        if(mat.size() %2) sum -= mat[mat.size() / 2][mat.size() / 2];
        return sum;
    }
};