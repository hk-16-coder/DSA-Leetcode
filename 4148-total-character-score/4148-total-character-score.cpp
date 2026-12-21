class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int> freq;
        for(char ch : word){
            freq[ch]++;
        }

        int ans = 0;
        for(int i = 0 ; i<limits.size() ; i++){
            int val = min(limits[i] , freq[chars[i]]);
            ans += val;
        }

        return ans;
    }
};