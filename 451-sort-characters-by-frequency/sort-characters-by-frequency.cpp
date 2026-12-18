class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;
        for (auto k:s) mp[k]++;
        vector<vector<char>> v(s.size() + 1);
        for (auto k:mp) {
            v[k.second].push_back(k.first);
        }
        string ans = "";
        for (int i = v.size() - 1; i >= 0 ; i--) {
            for (auto c:v[i]) ans+=string(i,c);
        }
        return ans;
    }
};