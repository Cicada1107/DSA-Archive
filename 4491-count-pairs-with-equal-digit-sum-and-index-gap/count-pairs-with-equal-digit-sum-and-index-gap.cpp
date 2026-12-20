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

        ll cnt = 0;
        for(int i=d; i<n; i++){
            ll curr = digSum(nums[i]);

            freq[digSum(nums[i-d])]++;
            cnt += freq[curr];
        }

        return cnt;
    }
};