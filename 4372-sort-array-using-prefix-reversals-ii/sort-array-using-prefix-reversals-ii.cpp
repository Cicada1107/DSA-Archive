class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        int n = nums.size(), m = pre.size();

        string s(n, 0), target(n, 0);
        for(int i=0; i<n; i++){
            s[i] = nums[i];
            target[i] = i;
        }

        unordered_map<string, int> dist;
        dist.insert({s, 0});
        
        priority_queue<pair<int, string>, vector<pair<int, string>>, greater<pair<int, string>>> q;
        q.push({0, s});

        while(!q.empty()){
            auto [d, curr] = q.top();
            q.pop();
            if(curr == target) return d;
            // if(d>dist[curr]) continue; // Is this even needed?
            
            for(int i=0; i<m; i++){
                int x = pre[i], c = cost[i];
                string child = curr;
                reverse(child.begin(), child.begin()+x);
                if(dist.find(child) == dist.end() || dist[child] > c + d){
                    dist[child] = d+c;
                    q.push({d+c, child});
                }
            }

        }

        return -1;
    }
};