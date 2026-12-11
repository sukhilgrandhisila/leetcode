class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int n = matrix[0].size();
        int m = matrix.size();
        vector<int> row_pos = {0,1,0,-1};
        vector<int> col_pos = {1,0,-1,0};
        int row = 0;
        int col = 0;
        int pos = 0;
        while (m*n != ans.size()) {
            ans.push_back(matrix[row][col]);
            matrix[row][col] = 101;
            int next_row = row + row_pos[pos];
            int next_col = col + col_pos[pos];
            if (next_row >= m || next_row < 0 || next_col >= n || next_col < 0 || matrix[next_row][next_col] == 101) {
                pos = (pos+1)%4;
            }
            row = row + row_pos[pos];
            col = col + col_pos[pos];
        }
        return ans;
    }
};