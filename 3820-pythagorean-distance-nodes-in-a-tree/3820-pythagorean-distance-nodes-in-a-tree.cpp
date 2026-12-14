class Solution {
public:
    vector<int> bfs(int src , vector<vector<int>>& adj){
        int n = adj.size();
        vector<int> dist(n , INT_MAX);
        dist[src] = 0;

        queue<int> q;
        q.push(src);

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(auto it : adj[node]){
                if(dist[node] + 1 < dist[it]){
                    dist[it] = dist[node] + 1;
                    q.push(it);
                }
            }
        }

        return dist;
    }
    int specialNodes(int n, vector<vector<int>>& edges, int x, int y, int z) {
        vector<vector<int>> adj(n);
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> v1 = bfs(x , adj);
        vector<int> v2 = bfs(y , adj);
        vector<int> v3 = bfs(z , adj);

        int cnt = 0;
        for(int i = 0 ; i<n ; i++){
            vector<long long> temp = {v1[i] , v2[i] , v3[i]};
            sort(temp.begin() , temp.end());

            if(1LL *temp[0] * temp[0] + 1LL* temp[1] * temp[1] == 1LL* temp[2] * temp[2]) cnt++;
        }

        return cnt;
    }
};