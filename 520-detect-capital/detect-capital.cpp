class Solution {
public:
    bool Helper(string s) {
        int c = 0;
        int sl = 0;
        bool val = (s[0] == toupper(s[0]));
        for (auto k : s)
            if (k == toupper(k))
                c++;
            else if (k == tolower(k))
                sl++;
        return c == s.size() || sl == s.size() || (val && sl == s.size() - 1);
    }
    bool detectCapitalUse(string word) {
        return Helper(word);
    }
};