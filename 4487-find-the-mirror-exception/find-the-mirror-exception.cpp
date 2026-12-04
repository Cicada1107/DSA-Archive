class Solution {
private:
    int rev(int x){
        int ans = 0;
        while(x){
            ans *= 10;
            ans += (x%10);
            x/=10;
        }
        // cout<<x<<"-> "<<ans<<endl;
        return ans;
    }

public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> s;
        for(auto it: nums){
            s.insert(it);
        }

        for(auto it: nums){
            cout<<it<<"-> "<<rev(it)<<endl;
            if(s.find(rev(it)) == s.end()){
                return it;
            }
        }

        return -1;
    }
};