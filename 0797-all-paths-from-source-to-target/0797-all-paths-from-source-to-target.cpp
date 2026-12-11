class Solution {
public:
    vector<vector<int>> ans;
    void dfs(int node , vector<vector<int>>& graph , vector<int>& temp){
        int n = graph.size();
        temp.push_back(node);

        if(node == n-1){
                ans.push_back(temp);
                temp.pop_back();
                return;
        }

        for(auto it : graph[node]){
            dfs(it , graph , temp);
        }

        temp.pop_back();
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<int> temp;
        dfs(0 , graph , temp);
        

        return ans;
    }
};