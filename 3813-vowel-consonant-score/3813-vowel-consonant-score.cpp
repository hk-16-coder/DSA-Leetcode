class Solution {
public:
    int vowelConsonantScore(string s) {
        int v = 0 , c = 0;
        for(char ch : s){
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') v++;
            else if(ch == ' ' || (ch - '0' >= 0  && ch - '0' <= 9)) continue;
            else c++;
        }

        if(c>0) return v/c;
        return 0;
    }
};