class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        unordered_map<string,string> mp;
        for (auto k:knowledge) mp[k[0]] = k[1];
        string ans = "";
        bool isvalid = false;
        string word = "";
        for (int i = 0 ; i < s.size() ; i++) {
            if (s[i] == '(') {
                isvalid = true;
            } else if (s[i] == ')') {
                isvalid = false;
                if (mp.find(word) != mp.end()) ans+=mp[word];
                else ans+="?";
                word = "";
            } else if (isvalid) {
                word+=s[i];
            } else {
                ans+=s[i];
            }
        }
        return ans;
    }
};