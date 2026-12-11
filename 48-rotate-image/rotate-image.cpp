class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> v(n,vector<int> (n));
        for (int i = 0 ; i < matrix.size() ; i++) {
            for (int j = 0 ; j < matrix.size() ; j++) {
                v[i][n-j-1] = matrix[j][i];
            }
        }
        matrix = v;
    }
};