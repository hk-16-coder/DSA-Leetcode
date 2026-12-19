class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        vector<string> prefix(n);

        prefix[0] = words[0];
        for(int i = 1 ; i<n ; i++){
            prefix[i] = prefix[i-1] + words[i];
        }

        for(string t : prefix){
            if(s == t) return true;
        }

        return false;
    }
};