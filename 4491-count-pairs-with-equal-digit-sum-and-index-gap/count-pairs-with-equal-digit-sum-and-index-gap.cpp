class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        long long ans = 0;
        unordered_map<long long,long long> mp;
        int count = 0;
        int n = nums.size();
        for (int &i : nums) {
            int sum = 0;
            while (i > 0) {
                sum+=i%10;
                i = i/10;
            }
            i = sum;
            
        }
        for (int i = d; i < n ; i++) {
            mp[nums[i-d]]++;
            ans+=mp[nums[i]];

            
        }
        return ans;
    }
};