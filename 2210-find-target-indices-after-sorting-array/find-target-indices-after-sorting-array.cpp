
class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int val1 = lower_bound(nums.begin(), nums.end(), target) - nums.begin();
        int val2 = upper_bound(nums.begin(), nums.end(), target) - nums.begin();

        vector<int> ans;

        for (int i = val1; i < val2; i++) {
            ans.push_back(i);
        }

        return ans;
    }
};
