class Solution {
public:
    int countValidStrings(int n, int k) {
        long long cnt = 1;
        long long MOD = 1e9 + 7;

        for(int i = 0 ; i<k ; i++){
            cnt = (cnt * 26) % MOD;
        }

        for(int i = 0 ; i<n-k ; i++){
            cnt = (cnt * 25) % MOD;
        }

        return cnt;
    }
};