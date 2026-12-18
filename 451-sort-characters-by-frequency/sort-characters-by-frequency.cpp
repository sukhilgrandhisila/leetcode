class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;
        for (auto k:s) mp[k]++;
        vector<pair<char,int>> v;
        for (auto k:mp) v.push_back({k.first,k.second});
        sort(v.begin(),v.end(),[] (pair<char,int> p1,pair<char,int> p2) {
            return p1.second > p2.second;
        });
        string ans = "";
        for (auto k:v) {
            for (int i = 0 ; i< k.second ; i++) {
                ans+=k.first;
            }
        }
        return ans;
    }
};