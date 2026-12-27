class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n= nums.size();
        double ans = 0;
        for(int i=0; i<n; i++){
            for(int j = i; j<n; j++){
                double e = 0;
                double mx = static_cast<double>(*max_element(nums.begin()+i, nums.begin()+j+1));
                double mn = static_cast<double>(*min_element(nums.begin()+i, nums.begin()+j+1));
                // cout<<i<<" "<<j<<":"<<mx<<" "<<mn<<endl;
                e = mx/mn;
                ans += e;
            }
        }

        return ans;
    }
};