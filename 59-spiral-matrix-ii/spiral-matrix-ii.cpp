class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> matrix(n, vector<int>(n));
        int row = 0;
        int col = 0;
        int pos = 0;
        vector<int> row_pos = {0, 1, 0, -1};
        vector<int> col_pos = {1, 0, -1, 0};
        int count = 1;
        while (count <= n * n) {
            matrix[row][col] = count;
            int next_row = row + row_pos[pos];
            int next_col = col + col_pos[pos];
            if (next_row < 0 || next_row >= n || next_col < 0 ||
                next_col >= n || matrix[next_row][next_col] != 0) {
                pos = (pos + 1) % 4;
            }
            row = row + row_pos[pos];
            col = col + col_pos[pos];
            count++;
        }
        return matrix;
    }
};