class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = 0;
        while(numAdults >= 0){
            if(numChildren >= 8){
                numChildren -= 8;
                //time += 5;
            }

            else{
                return time;
            }

            if(numAdults >= 4){
                numAdults -= 4;
               // time += 5;
            }
            else{
                int val = numAdults;
                numAdults = 0;

                numChildren -= 4 - val;
                if(numChildren < 0) return time;
               // time += 5;
            }

            time += 5;
        }

        return time;
    }
};