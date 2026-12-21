
class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {

        int m = mat.size();
        int n = mat[0].size();

        int low = 0;
        int high = n - 1;

        while (low < high) {

            int mid = low + (high - low) / 2;

            int maxRow = 0;

            for (int i = 1; i < m; i++) {
                if (mat[i][mid] > mat[maxRow][mid]) {
                    maxRow = i;
                }
            }

            if (mat[maxRow][mid] < mat[maxRow][mid + 1]) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        // Binary search ends here
        int maxRow = 0;

        for (int i = 1; i < m; i++) {
            if (mat[i][low] > mat[maxRow][low]) {
                maxRow = i;
            }
        }

        return {maxRow, low};
    }
};
