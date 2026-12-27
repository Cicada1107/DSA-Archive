class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        int l = 0, r = 0;
        int cnt = 0;
        unordered_map<int, int> hash;
        for(int i=0; i<n; i++){
            if(hash.find(nums[i]) != hash.end() && hash[nums[i]] != i) cnt++;
            hash[nums[i]] = i;
        }

        return cnt;
    }
};