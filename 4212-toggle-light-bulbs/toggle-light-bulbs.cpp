class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        for (auto k:bulbs) mp[k]++;
        vector<int> ans;
        for(auto k:mp) if (k.second%2 == 1) ans.push_back(k.first);
        sort(ans.begin(),ans.end());
        return ans;
    }
};