class Solution {
public:
    string Helper(string s) {
        vector<pair<int,int>> v;
        if (s.size() == 1) v.push_back({s[0] - '0',1});
        else {
            int count = 1;
            for (int i = 1 ; i < s.size() ; i++) {
                if (s[i] == s[i-1]) count++;
                else {
                    v.push_back({s[i - 1] - '0',count});
                    count = 1;
                }
            }
            v.push_back({s[s.size() - 1] - '0',count});
        }
        string ans = "";
        for (auto k:v) {
            ans+=to_string(k.second);
            ans+=to_string(k.first);
        }
        return ans;
    }
    string countAndSay(int n) {
        if (n == 1) return "1";
        string ans = "";
        string prev = "1";
        for (int i = 1 ; i < n ; i++) {
            ans = Helper(prev);
            prev = ans;
        }
        return ans;
    }
};