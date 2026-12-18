class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        vector<int> v(nums);
        sort(v.begin(),v.end());
        int n = nums.size();
        if (v[n-2]*2 <= v[n-1]) {
            auto it = find(nums.begin(),nums.end(),v[n-1]);
            return it - nums.begin();
        } else {
            return -1;
        }
    }
};