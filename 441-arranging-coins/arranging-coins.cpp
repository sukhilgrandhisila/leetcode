class Solution {
public:
    int arrangeCoins(int n) {
        int count = 0;
        while (true) {
            long long val = 1LL*count*(count+1)/2;
            if (val == n) return count;
            if (val > n) return count-1;
            count++;
        }
        return -1;
    }
};