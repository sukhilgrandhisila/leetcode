class Solution {
public:
    bool Helper(const vector<int> &v,int target) {
        int low = 0;
        int high = v.size() - 1;
        while (low <= high) {
            int mid = low + (high-low)/2;
            if (v[mid] == target) {
                return true;
            } else if (v[mid] > target) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r = matrix.size();
        int c = matrix[0].size();
        int low = 0;
        int high = r - 1;
        while (low <= high) {
            int mid = low + (high - low)/2;
            if (target >= matrix[mid][0] && target <= matrix[mid][c-1]) {
                return Helper(matrix[mid],target);
            } else if (target > matrix[mid][c-1]) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return false;
    }
};