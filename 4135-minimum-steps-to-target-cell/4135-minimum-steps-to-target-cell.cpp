class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dist(m, vector<int>(n, 1e9));
        queue<pair<int,int>> q;

        // Add all valid entry cells.

        for(int i = 0; i < m; i++) {
            if(grid[i][0] & (1 << 3)) {
                q.push({i, 0});
                dist[i][0] = 1;
            }

            if(grid[i][n-1] & (1 << 1)) {
                if(dist[i][n-1] > 1) {
                    q.push({i, n-1});
                    dist[i][n-1] = 1;
                }
            }
        }

        for(int j = 0; j < n; j++) {
            if(grid[0][j] & (1 << 0)) {
                if(dist[0][j] > 1) {
                    q.push({0, j});
                    dist[0][j] = 1;
                }
            }

            if(grid[m-1][j] & (1 << 2)) {
                if(dist[m-1][j] > 1) {
                    q.push({m-1, j});
                    dist[m-1][j] = 1;
                }
            }
        }

        int di[] = {-1, 0, 1, 0};
        int dj[] = {0, 1, 0, -1};

        while(!q.empty()) {
            auto [i, j] = q.front();
            q.pop();

            if(i == target[0] && j == target[1])
                return dist[i][j];

            for(int k = 0; k < 4; k++) {
                if(!(grid[i][j] & (1 << k)))
                    continue;

                int ni = i + di[k];
                int nj = j + dj[k];

                if(ni < 0 || ni >= m || nj < 0 || nj >= n)
                    continue;

                if(dist[ni][nj] == 1e9) {
                    dist[ni][nj] = dist[i][j] + 1;
                    q.push({ni, nj});
                }
            }
        }

        return -1;
    }
};