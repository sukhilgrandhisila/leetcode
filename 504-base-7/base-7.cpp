class Solution {
public:
    string convertToBase7(int num) {
        string ans = "";
        int k = abs(num);
        while (k!=0) {
            ans = to_string(k%7) + ans;
            k = k/7;
        }
        if (num == 0) return "0";
        if (num > 0) return ans;
        return "-" + ans;
    }
};