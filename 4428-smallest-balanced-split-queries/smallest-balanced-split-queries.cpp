#define ll long long

class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n = s.length(), m = queries.size();
        vector<int> ans;

        // pref[c][i] = number of occurances of the character 'c' before (not including) index i.
        vector<vector<int>> pref(26, vector<int> (n+1, 0));
        for(int c=0; c<26; c++){
            for(int i=1; i<=n; i++){
                pref[c][i] = pref[c][i-1] + (s[i-1] == static_cast<char>('a'+c) ? 1 : 0);
            }
        }

        // Binary search on indices to find smallest balanced split index
        for(auto &q: queries){
            int l = (q[0] - 'a'), r = (q[1] - 'a');
            int low = 1, hi = n;
            int idx = -1;

            while(low <= hi){
                int mid = low + (hi-low)/2;
                int left = 0, right = 0;
                // check the prefix and suffix count of each of the characters in the permitted range at the current index under test for binary search
                for(int i=l; i<=r; i++){
                    if(pref[i][mid] > 0) left++;
                    if(pref[i][n]-pref[i][mid] > 0) right++;
                }

                if(left == right){
                    idx = mid-1;
                    hi = mid-1;
                }else if(left < right){
                    low = mid+1;
                }else{
                    hi = mid-1;
                }

            }

            ans.push_back(idx);
        }

        return ans;
    }
};