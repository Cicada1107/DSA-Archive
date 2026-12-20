#define ll long long

class Solution {
private:
    ll digSum(int x){
        ll ans = 0;
        while(x){
            ans += x % 10;
            x /= 10;
        }

        return ans;
    }

public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        unordered_map<ll, ll> freq;
        vector<ll> ds(n, 0);

        for(int i=0; i<n; i++){
            ds[i] = digSum(nums[i]);
        }

        ll cnt = 0;
        for(int i=d; i<n; i++){
            ll curr = ds[i];

            freq[ds[i-d]]++;
            cnt += freq[curr];
        }

        return cnt;
    }
};