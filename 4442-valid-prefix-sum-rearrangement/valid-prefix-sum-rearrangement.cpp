#define ll long long

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        // the only two cases where no valid rearrangemenet exists would be:
        // 1. Total sum equals k
        if (accumulate(nums.begin(), nums.end(), 0LL) == k)
            return {};

        // 2. All elements are equal
        set<int> s(nums.begin(), nums.end());
        if(s.size() == 1){
            if(nums[0] == 1 && nums.size() >= k) return {};
            else if(nums[0] != 1 && k % nums[0] == 0) return {};
        }
                
        int n = nums.size();

        sort(nums.begin(), nums.end());

        vector<ll> p(n, nums[0]);
        for(int i=1; i<n; i++){
            p[i] = p[i-1] + nums[i];
        }

        int x = lower_bound(p.begin(), p.end(), k) - p.begin();
        // cout<<x<<endl;
        if(x == n || p[x] != k) return nums;
        


        // if nums[x] differs from the last element, swap them. nums is non decreasing so this should fix the problem.
        if(nums[x] != nums[n-1]){
            swap(nums[x], nums[n-1]);
        }else{
            // otherwise, every element after i equals nums[i] right? 
            // now if nums[n-1] > nums[0], we have: nums[0] + ... nums[x] < nums[n-1] + ... + nums[x];
            // so if the first element is smaller, we can swap the first and last elements.
            if(nums[0] < nums[n-1]) swap(nums[0], nums[n-1]);
        }

        return nums;
    }
};