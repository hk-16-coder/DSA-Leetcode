class Solution {
public:
    int f(int i , int n , vector<int>& vis){
        if(i == n+1) {
            return 1;
            }

        int cnt = 0;
        for(int j = 1 ; j<=n ; j++){
            if(vis[j] == 0){
                if(j % i == 0 || i % j == 0){
                    vis[j] = 1;
                    cnt += f(i+1 , n , vis);
                    vis[j] = 0;
                }
            }
        }
        return cnt;
    }
    int countArrangement(int n) {
        vector<int> vis(n+1);
        return f(1 , n , vis);
    }
};