class Solution {
private:
    bool isOpen(int cell, int d){
        // cell value, direction (0,1,2,3 clockwise)
        return (cell >> d) & 1;
    }

    void addSource(int i, int j, queue<tuple<int, int, int>> &q, vector<vector<int>> &visited){
        if(!visited[i][j]){
            visited[i][j] = 1;
            q.push({i, j, 0});
        }
    }

public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        // BFS for finding min number of steps (as not weighted) + bit math for finding the  traversable cells
        int n = grid.size(), m = grid[0].size();

        vector<pair<int, int>> directions = {{-1, 0}, {0, +1}, {1, 0}, {0, -1}};
        vector<vector<int>> visited(n, vector<int> (m, 0));

        queue<tuple<int, int, int>> q; // i, j, depth

        // first find and stash all possible entry points as the sources for the bfs
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(i == 0 && isOpen(grid[i][j], 0)) addSource(i, j, q, visited);
                if(j == 0 && isOpen(grid[i][j], 3)) addSource(i, j, q, visited);
                if(i == n-1 && isOpen(grid[i][j], 2)) addSource(i, j, q, visited);
                if(j == m-1 && isOpen(grid[i][j], 1)) addSource(i, j, q, visited);
            }
        }


        // bfs with conditional traversal
        while(!q.empty()){
            auto [i, j, d] = q.front();
            if(i == target[0] && j == target[1]) return d+1;
            q.pop();

            for(int k=0; k<4; k++){
                if(isOpen(grid[i][j], k)){
                    auto [di, dj] = directions[k];
                    if(i+di >= 0 && i+di < n && j+dj>=0 && j+dj<m && !visited[i+di][j+dj]){
                        q.push({i+di, j+dj, d+1});
                        visited[i+di][j+dj] = 1;
                    }
                }
            }
        }

        return -1;
    }
};