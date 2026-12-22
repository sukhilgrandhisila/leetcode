class Solution {
public:
    bool Helper(int n) {
        vector<int> v;
        int k = n;
        while (k!=0) {
            if (k%10 == 0) return false;
            else v.push_back(k%10);
            k/=10;
        }
        for (auto k:v) if (n%k !=0) return false;
        return true;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for (int i = left ; i <= right ; i++) {
            if (Helper(i)) ans.push_back(i);
        }
        return ans;
    }
};