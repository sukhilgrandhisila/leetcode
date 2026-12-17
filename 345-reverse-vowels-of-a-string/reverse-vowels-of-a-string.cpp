class Solution {
public:
    bool isvowel(char c) {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'O' || c == 'I' || c == 'U')
            return true;
        return false;
    }
    string reverseVowels(string s) {
        string v = "";
        for (auto k:s) if (isvowel(k)) v+=k;
        int count = v.size() - 1;
        string ans = "";
        for (auto k:s) if (isvowel(k)) ans+=v[count--]; else ans+=k;
        return ans;
    }
};