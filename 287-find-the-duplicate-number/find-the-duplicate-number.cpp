class Solution {
public:
    int Helper(vector<int> nums,int mid) {
        int count = 0;
        for (int i = 0 ; i < nums.size() ; i++) {
            if (nums[i] <= mid) count++; 
        }
        return (count > mid);
    }
    int findDuplicate(vector<int>& nums) {
        int low = 1;
        int high = *max_element(nums.begin(),nums.end());
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low)/2;
            if (Helper(nums,mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};