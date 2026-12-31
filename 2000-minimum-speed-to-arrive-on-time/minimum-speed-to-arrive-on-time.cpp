class Solution {
public:
    bool Helper(vector<int> dist,int mid,double hour) {
        int total = 0;
        int n = dist.size();
        for (int i = 0 ; i < n - 1 ; i++) {
            total += ceil((double)dist[i]/mid);
        }
        double final = (double)total + (double)dist[n-1] / mid;
        return final <= hour;
    }
    int minSpeedOnTime(vector<int>& dist, double hour) {
        int low = 1;
        int high = 100000000;
        while (low <= high) {
            int mid = low + (high - low)/2;
            if (Helper(dist,mid,hour)) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low > 100000000 ? -1 : low;
    }
};