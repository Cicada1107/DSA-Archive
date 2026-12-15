class Solution {
public:
    int longestMirrorSubsequence(vector<int>& nums) {
        int n = nums.size();

        for(auto &it: nums) it += 20;
        int maxSum = accumulate(nums.begin(), nums.end(), 0);

        vector<vector<vector<int>>> pdp(n+1, vector<vector<int>>(n+1, vector<int>(maxSum+1, 0)));
        vector<vector<vector<int>>> sdp(n+1, vector<vector<int>>(n+1, vector<int>(maxSum+1, 0)));

        for(int i=0; i<=n; i++){
            pdp[i][0][0] = sdp[i][0][0] = 1;
        }

        for(int i=1; i<=n; i++){
            for(int j=1; j<=n; j++){
                for(int k=0; k<=maxSum; k++){
                    pdp[i][j][k] |= pdp[i-1][j][k];
                    if(k >= nums[i-1]) pdp[i][j][k] |= pdp[i-1][j-1][k-nums[i-1]];
                }
            }
        }

        for(int i=n-1; i>=0; i--){
            for(int j=1; j<=n; j++){
                for(int k=0; k<=maxSum; k++){
                    sdp[i][j][k] |= sdp[i+1][j][k];
                    if(k >= nums[i]) sdp[i][j][k] |= sdp[i+1][j-1][k-nums[i]];
                }
            }
        }

        int ans = 1;
        for(int i=0; i<=n; i++){
            for(int j=0; j<=n; j++){
                for(int k=0; k<=maxSum; k++){
                    // even length sequence
                    if(pdp[i][j][k] && sdp[i][j][k]){
                        ans = max(ans, 2*j);
                    }

                    // odd length sequence
                    if(i+1<=n && pdp[i][j][k] && sdp[i+1][j][k]){
                        ans = max(ans, 2*j+1);
                    }
                }
            }
        }

        return ans;
    }
};