class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        int val = arr[n-1] - n;
        if (k > val) return (arr[n-1] + (k-val));
        int low = 0;
        int high = n - 1;
        int idx = -1;
        while (low <= high) {
            int mid = low + (high - low)/2;
            int behind = arr[mid] - mid - 1;
            if (behind >= k) {
                high = mid - 1;
            } else {
                low = mid + 1;
                idx = mid;
            }
        }
        if (idx == -1)
            return k;

        int behind = arr[idx] - idx - 1;

        return arr[idx] + (k - behind);
    }
};