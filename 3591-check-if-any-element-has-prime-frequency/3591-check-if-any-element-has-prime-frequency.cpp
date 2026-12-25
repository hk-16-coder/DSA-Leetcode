class Solution {
public:
    vector<bool> isPrime = vector<bool>(101,true);
    
    void sieve(int n){
        isPrime[0] = false;
        isPrime[1] = false;
        for(int i = 2 ; i*i <= n ; i++){
            if(isPrime[i]){
                for(int j = i*i ; j<=n ; j+=i){
                    isPrime[j] = false;
                }
            }
        }
    }
    bool checkPrimeFrequency(vector<int>& nums) {
        map<int,int> mpp;
        for(int x : nums){
            mpp[x]++;
        }
        
        sieve(100);
        for(auto it : mpp){
            if(isPrime[it.second]) return true;
        }

        return false;
    }
};