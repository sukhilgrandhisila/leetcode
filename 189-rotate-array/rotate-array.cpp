class Solution {
public:
    void Helper(int low,int high,vector<int> &nums) {
        while (low <= high) {
            swap(nums[low],nums[high]);
            low++;
            high--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k%n;
        Helper(0,n-k-1,nums);
        Helper(n-k,n-1,nums);
        Helper(0,n-1,nums);
    }
};