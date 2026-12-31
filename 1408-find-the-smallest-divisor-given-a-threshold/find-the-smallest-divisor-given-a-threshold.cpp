class Solution {
public:
    bool Helper(vector<int> nums,int mid,int threshold) {
        int sum = 0;
        for (int i = 0 ;i < nums.size() ; i++) {
            sum+=ceil((double)nums[i]/mid);
        }
        return sum <= threshold;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin(),nums.end()) + 1;
        while (low <= high) {
            int mid = low + (high - low)/2;
            if (Helper(nums,mid,threshold)) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};