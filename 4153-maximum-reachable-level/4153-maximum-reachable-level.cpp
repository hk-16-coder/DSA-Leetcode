class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(t){
            if(t >= fastRate && x < 70){
                t -= fastRate;
                x++;
            }
            else if(t >= slowRate && x>=70){
                t -= slowRate;
                x++;
            }
            else break;
        }

        return min(x,100);
    }
};