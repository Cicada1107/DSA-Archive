class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n= nums.size();
        double ans = 0;
        for(int i=0; i<n; i++){
        double mx = nums[i], mn =nums[i];
            for(int j = i; j<n; j++){
                mx = max(mx, (double)nums[j]);
                mn = min(mn, (double)nums[j]);
                ans += (double)mx/mn;
            }
        }

        return ans;
    }
};