class Solution {
public:
    char shift(char c , int x){
        char ch = c + x;
        return ch;
    }
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 1 ; i<n ; i+=2){
            char ch = shift(s[i] , s[i-1] - '0');
            swap(s[i] , ch);
        }

        return s;
    }
};