class Solution {
public:
    int Helper(int a,int b,int n) {
        if(n==0) return a;
        if (n==1) return b;
        return Helper(b,a+b,n-1);
    }
    int fib(int n) {
        return Helper(0,1,n);
    }
};