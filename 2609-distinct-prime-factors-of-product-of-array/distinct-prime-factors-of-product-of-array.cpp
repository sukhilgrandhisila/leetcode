class Solution {
public:
    vector<int> generateFactors(int n,vector<int> sieve_v) {
        vector<int> ans;
        for (int i = 2 ; i <= n ; i++) {
            if (n%i == 0 && find(sieve_v.begin(),sieve_v.end(),i) != sieve_v.end()) {
                ans.push_back(i);
            }
        }
        return ans;
    }
    vector<int> sieve(int n) {
        vector<int> isPrime(n+1,true);
        isPrime[0] = isPrime[1] = false;
        for (int i = 2 ; i * i <= n ; i++) {
            if (isPrime[i]) {
                for (int j = i*i ; j <= n ;j+=i) {
                    isPrime[j] = false;
                }
            }
        }
        vector<int> result;
        for (int i = 2 ; i <= n ; i++) {
            if (isPrime[i]) result.push_back(i);
        }
        return result;
    }
    int distinctPrimeFactors(vector<int>& nums) {
        vector<int> sieve_v = sieve(1000);
        vector<int> final_v;
        for (int i = 0 ;i < nums.size() ; i++) {
            vector<int> each_v = generateFactors(nums[i],sieve_v);
            for (auto k:each_v) final_v.push_back(k);
        }
        unordered_set<int> s(final_v.begin(),final_v.end());
        return s.size();
    }
};