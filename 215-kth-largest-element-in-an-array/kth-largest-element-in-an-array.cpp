class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {

        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());

        vector<int> v(maxi - mini + 1, 0);

        for (int i = 0; i < nums.size(); i++) {
            v[nums[i] - mini]++;
        }

        for (int i = v.size() - 1; i >= 0; i--) {

            k -= v[i];

            if (k <= 0)
                return i + mini;
        }

        return -1;
    }
};