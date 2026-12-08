class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long left_sum = 0;
        long long ans = INT_MAX;
        int idx = -1;
        long long total_sum = accumulate(nums.begin(), nums.end(), 0LL);
        for (int i = 0; i < nums.size(); i++) {
            left_sum = left_sum + (long long)nums[i];
            long long right_sum = total_sum - left_sum;

            long long val1 = left_sum / (i + 1);
            long long val2 = 0;
            if (i == nums.size() - 1) {
                val2 = 0;
            } else {
                val2 = right_sum / (nums.size() - i-1);
            }
            cout << abs(val1-val2) << endl;
            if (abs(val1-val2) < ans) {
                ans = abs(val2-val1);
                idx = i;
            }
        }
        return idx;
    }
};