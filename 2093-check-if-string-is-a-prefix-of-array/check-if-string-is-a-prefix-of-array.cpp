class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for (auto k:words) {
            ans+=k;
            if (ans == s) return true;
        }
        return false;
    }
};