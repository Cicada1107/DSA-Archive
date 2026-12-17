class DSU{
private:
    unordered_map<int, int> parent;
    unordered_map<int, int> sz;

public:
    int findParent(int x){
        if(parent.find(x) == parent.end()){
            parent[x] = x;
            sz[x] = 1;
        }

        if(parent[x] != x){
            parent[x] = findParent(parent[x]);
        }

        return parent[x];
    }

    bool merge(int x, int y){
        int px = findParent(x), py = findParent(y);
        if(px == py) return false;

        if(sz[px] < sz[py]){
            swap(px, py);
        }

        parent[py] = px;
        sz[px] += sz[py];
        

        return true;
    }
};

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        DSU dsu;
        int ans = 0;

        for(int i=0; i<n/2; i++){
            if(nums[i] != nums[n-i-1]){
                if(dsu.merge(nums[i], nums[n-i-1])) ans++;
            }
        }

        return ans;
    }
};