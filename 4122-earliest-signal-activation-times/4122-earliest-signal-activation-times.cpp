class Solution {
public:
    vector<long long> earliestActivationTimes(int n, vector<vector<int>>& edges, vector<int>& requiredSignals) {
        vector<long long> ans(n,-1);
        ans[0] = 0;

        vector<vector<pair<int,int>>> adj(n);

        for(auto& it : edges){
            int u = it[0];
            int v = it[1];
            int w = it[2];
            adj[u].push_back({v,w});
        }

        vector<int> activated(n);
        vector<int> recieved(n);

        activated[0] = 1;
        priority_queue<pair<long long,int> , vector<pair<long long,int>> , greater<pair<long long,int>>> pq; // time , dest
        pq.push({0,0});

        for(auto[v,w] : adj[0]){
            pq.push({w,v});
        }

        while(!pq.empty()){
            auto[time,node] = pq.top();
            pq.pop();

            recieved[node]++;

            if(!activated[node] && recieved[node] >= requiredSignals[node]){
                activated[node] = 1;

                ans[node] = time;

                for(auto[v,w] : adj[node]){
                    pq.push({w+time , v});
                }
            }
        }
        return ans;
    }
};