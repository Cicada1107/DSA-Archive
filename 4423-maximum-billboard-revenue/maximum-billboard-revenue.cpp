#define ll long long

class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        int n = positions.size();
        vector<ll> left(n+1, 0), right(n+1, 0);

        int k = 0;
        for(int i=1; i<=n; i++){
            k = upper_bound(positions.begin(), positions.end(), positions[i-1]-gap) - positions.begin();
            left[i] = max(left[i-1], left[k] + revenue[i-1]);
        }

        k = 0;
        for(int i=n-1; i>=0; i--){
            k = lower_bound(positions.begin(), positions.end(), positions[i]+gap) - positions.begin();
            right[i] = max(right[i+1], right[k] + revenue[i]);
        }

        ll ans = left[n];
        int l = 0, r = 0;
        for(int i=0; i<n; i++){
            l = upper_bound(positions.begin(), positions.end(), positions[i]-(2*gap)) - positions.begin();

            r = lower_bound(positions.begin(), positions.end(), positions[i]+(2*gap)) - positions.begin();

            ans = max(ans, left[l] + 1LL*boost*revenue[i] + right[r]);
        }

        return ans;
    }
};