class Solution {
public:
    long double helper(long double x,long long n) {
        if (n < 0) {
            x = 1.0/x;
            n = -n;
        }
        if (n == 0) return 1;
        long double next = helper(x,n/2);
        if (n%2 == 0) return next*next;
        else return next*next*x;
    }
    double myPow(double x, int n) {
        return helper(x,(long long)n);
    }
};