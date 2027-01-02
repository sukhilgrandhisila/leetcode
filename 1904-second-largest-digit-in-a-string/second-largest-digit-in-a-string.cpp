class Solution {
public:
    int secondHighest(string s) {
        int max_num = INT_MIN;
        int second_max = INT_MIN;
        for (auto k:s) {
            if (isdigit(k)) {
                int val = k - '0';
            if (val > max_num) {
                second_max = max_num;
                max_num = val;
            } else if (val > second_max && val != max_num) {
                second_max = val;
            }
            }
        }
        return (second_max == INT_MIN) ? -1 : second_max;
    }
};