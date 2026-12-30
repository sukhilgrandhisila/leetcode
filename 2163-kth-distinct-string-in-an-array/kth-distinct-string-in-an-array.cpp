class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        for (auto k : arr)
            mp[k]++;
        unordered_set<string> us;
        for (auto k : mp)
            if (k.second == 1)
                us.insert(k.first);
        int count = 1;
        for (auto x : arr) {
            if (us.find(x) != us.end()) {
                if (count == k) return x;
                count++;
            }
                
        }
        return "";
    }
};