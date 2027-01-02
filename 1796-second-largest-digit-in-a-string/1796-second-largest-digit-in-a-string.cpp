class Solution {
public:
    int secondHighest(string s) {
        int maxi1 = -1 , maxi2 = -1;

        for(char ch : s){
            int digit = ch - '0';
            if(digit >= 0 && digit <= 9){
                if(digit > maxi1){
                    maxi2 = maxi1;
                    maxi1 = digit;
                }
                
                else if(digit > maxi2 && digit < maxi1){
                    maxi2 = digit;
                }
            }
        }

        return maxi2;
    }
};