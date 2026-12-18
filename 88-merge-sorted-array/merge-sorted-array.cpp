class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = 0;
        int j = 0;
        while (i+m < m + n && j < n) {
            nums1[i+m] = nums2[j];
            i++;
            j++;
        }
        sort(nums1.begin(),nums1.end());
    }
};