class Solution {
public:
    int helper(int n,bool val) {
        if (n == 1) return 1;
        if (val) {
            return 2*helper(n/2,false);
        } else {
            if (n%2 == 0) {
                return 2*helper(n/2,true)-1;
            }
            return 2*helper(n/2,true);
        }
    }
    int lastRemaining(int n) {
        return helper(n,true);
    }
};