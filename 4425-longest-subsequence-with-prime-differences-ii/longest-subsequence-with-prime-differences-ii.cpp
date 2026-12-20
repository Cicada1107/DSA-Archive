class Solution {
private:
    vector<bool> isPrime;

    void sieve(int& n) {
        isPrime.assign(n + 1, 1);

        isPrime[0] = isPrime[1] = 0;
        for (int p = 2; p * p <= n; p++) {
            if (isPrime[p]) {
                for (int i = p * p; i <= n; i += p) {
                    isPrime[i] = false;
                }
            }
        }
    }

public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 1);
        dp[0] = 1;

        sieve(*max_element(nums.begin(), nums.end()));

        for (int i = 1; i < n; i++) {
            // dp[i] = max(dp[i-1], dp[i]);
            for(int j=0; j<i; j++){
                if(isPrime[abs(nums[i]-nums[j])]) dp[i] = max(dp[i], dp[j]+1);
            }
        }

        return *max_element(dp.begin(), dp.end());
    }
};