#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int getMaxRowIndex(vector<vector<int>> &grid, int rows, int cols, int col) {
        int maxVal = -1;
        int rowIndex = -1;
        for (int i = 0; i < rows; i++) {
            if (grid[i][col] > maxVal) {
                maxVal = grid[i][col];
                rowIndex = i;
            }
        }
        return rowIndex;
    }
    
    vector<int> findPeakGrid(vector<vector<int>> &grid) {
        int rows = grid.size(), cols = grid[0].size();
        int low = 0, high = cols - 1;
        while (low <= high) {
            int mid = (low + high) / 2;
            int maxRowIndex = getMaxRowIndex(grid, rows, cols, mid);
            int left = mid - 1 >= 0 ? grid[maxRowIndex][mid - 1] : -1;
            int right = mid + 1 < cols ? grid[maxRowIndex][mid + 1] : -1;
    
            if (grid[maxRowIndex][mid] > left && grid[maxRowIndex][mid] > right) {
                return {maxRowIndex, mid};
            }
            else if (grid[maxRowIndex][mid] < left) high = mid - 1;
            else low = mid + 1;
        }
        return {-1, -1};
    }
};
/*
int main() {
    int rows, cols;
    cin >> rows >> cols;
    vector<vector<int>> grid(rows, vector<int>(cols));
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> grid[i][j];
        }
    }
    
    solution sol;
    vector<int> result = sol.findPeakElement(grid);
    cout << result[0] << " " << result[1] << endl;
    return 0;
}
*/