class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for (int i = 0  ; i < nums.size() ; i++) mp[nums[i]] = i;
        for (auto i:operations) {
            int ele1 = i[0];
            int ele2 = i[1];
            int idx = mp[ele1];
            nums[idx] = ele2;
            mp[ele2] = idx;
        }
        return nums;
    }
};