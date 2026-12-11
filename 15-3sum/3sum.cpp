class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> s;
        sort(nums.begin(),nums.end());
        for (int i = 0 ; i < nums.size() ; i++) {
            if (i > 0 && nums[i] == nums[i-1]) continue;
            int ele = nums[i];
            unordered_set<int> temp;
            for (int j = i + 1 ; j < nums.size() ; j++) {
                int need = -(ele+nums[j]);
                if (temp.find(need) != temp.end()) {
                    s.insert({need,ele,nums[j]});
                }
                temp.insert(nums[j]);
            }
        }
        vector<vector<int>> ans(s.begin(),s.end());
        return ans;
    }
};