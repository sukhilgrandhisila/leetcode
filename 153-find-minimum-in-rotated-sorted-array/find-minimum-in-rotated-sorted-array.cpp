class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;
        int m = INT_MAX;
        while (low <= high) {
            int mid = low + (high-low)/2;
            if (nums[low] <= nums[mid]) {
                m = min(m,nums[low]);
                low = mid + 1;
            } else {
                m = min(m,nums[mid]);
                high = mid - 1;
            }
        }
        return m;
    }
};