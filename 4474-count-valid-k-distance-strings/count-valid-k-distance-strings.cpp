#define ll long long
const ll MOD = 1e9+7;

class Solution {
private:
    long long power(long long base, long long exp) {
        long long res = 1;
        while (exp > 0) {
            if (exp&1) { 
                res = (res*base) % MOD;
            }
            base = (base * base) % MOD;
            exp = (exp>>1) % MOD;
        }
        return res;
    }


public:
    int countValidStrings(int n, int k) {
        ll ans = 0;
        ans = power(26, k) % MOD;
        ans = (ans * power(25,n-k)) % MOD;

        return ans;
    };
};