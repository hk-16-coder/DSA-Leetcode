class Solution {
public:
    void dfs(int i , int j , int& maxX , int& maxY , int& minX , int& minY , vector<vector<int>>& vis , vector<vector<int>>& land){
        int m = land.size();
        int n = land[0].size();

        // if(i<0 || i>=m || j<0 || j>=n || vis[i][j]) return;
        // if(land[i][j] == 0) return;
        vis[i][j] = 1;

        maxX = max(maxX , i);
        maxY = max(maxY , j);
        minX = min(minX , i);
        minY = min(minY , j);

        if(i+1 < m && land[i+1][j] == 1 && !vis[i+1][j]) dfs(i+1 , j , maxX , maxY , minX , minY , vis ,land);
        if(j+1 < n && land[i][j+1] == 1 && !vis[i][j+1]) dfs(i , j+1, maxX , maxY , minX , minY , vis ,land);
        if(i-1 >= 0 && land[i-1][j] == 1 && !vis[i-1][j]) dfs(i-1 , j , maxX , maxY , minX , minY , vis ,land);
        if(j-1 >= 0 && land[i][j-1] == 1 && !vis[i][j-1]) dfs(i , j-1 , maxX , maxY , minX , minY , vis ,land);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> vis(m , vector<int>(n));

        vector<vector<int>> ans;
        for(int i = 0 ; i<m ; i++){
            for(int j = 0 ; j<n ; j++){
                if(!vis[i][j] && land[i][j] == 1){
                    int maxX = -1, maxY = -1;
                    int minX = 400 , minY = 400;
                    dfs(i , j , maxX , maxY , minX , minY , vis , land);
                    ans.push_back({minX , minY , maxX , maxY});
                }
            }
        }

        return ans;
    }
};