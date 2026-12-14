class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int,int> mp;
        int ans = 0;
        for (int i = 1 ; i < nums.size() ; i++) {
            mp[nums[i-1]]++;
            ans+=mp[nums[i]];
        }
        return ans;
    }
};