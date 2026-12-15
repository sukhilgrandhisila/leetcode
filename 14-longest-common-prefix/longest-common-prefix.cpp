class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        int n = strs.size();
        string ans = "";
        for (int i = 0 ; i < strs[0].size() ; i++) {
            char val = strs[0][i];
            int j = 0;
            while (j < n) {
                if (val != strs[j][i]) return ans;
                j++;
            }
            ans+=val;
        }
        return ans;
    }
};