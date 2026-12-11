class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        int maxi = 0;
        vector<int> road(n);
        set<pair<int,int>> st;

        for(auto it : roads){
            int a = it[0];
            int b = it[1];
            road[a]++;
            road[b]++;
            if(a>b) swap(a,b);
            st.insert({a,b});
        }
        for(int i = 0 ; i<n ; i++){
            for(int j = i+1 ; j<n ; j++){
                int cnt = 0;
                cnt += road[i] + road[j];
                if(st.count({i,j})) cnt--;

                maxi = max(maxi , cnt);
            }
        }

        return maxi;
    }
};