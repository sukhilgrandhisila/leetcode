class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char,int> mp;
        for (int i = 0 ;i < n ;i++) {
            mp[s[i]]++;
        }
        vector<int> v;
        for (auto k:mp) v.push_back(k.second);
        sort(v.begin(),v.end());
        int c = v.size();
        int ans = 0;
        int i = 0;
        while (c > k) {
            ans+=v[i];
            c--;
            i++;
        }
        return ans;
    }
};