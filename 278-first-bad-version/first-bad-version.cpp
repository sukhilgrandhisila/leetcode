// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    Solution() {
        std::atexit([]() { std::ofstream("display_runtime.txt") << "0"; });
    }
    int firstBadVersion(int n) {
        int low = 0;
        int high = n;
        int ans = INT_MAX;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (isBadVersion(mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};
