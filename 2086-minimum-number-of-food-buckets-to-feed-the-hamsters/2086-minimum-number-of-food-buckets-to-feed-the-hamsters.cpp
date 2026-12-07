class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1){
            if(hamsters[0] == 'H') return -1;
            return 0;
        }

        for(int i = 0 ; i<n-2 ; i++){
            if(hamsters[i] == 'H' && hamsters[i+1] == 'H' && hamsters[i+2] == 'H') return -1;
        }

        if(hamsters[0] == 'H' && hamsters[1] == 'H') return -1;
        if(hamsters[n-1] == 'H' && hamsters[n-2] == 'H') return -1;

        int cnt = 0;
        for(int i = 0 ; i<n ; i++){
            if(hamsters[i] == 'H'){
                if(i+1<n && hamsters[i+1] == '.' && i!=0 && hamsters[i-1] != 'F'){
                    hamsters[i+1] = 'F';
                    cnt++;
                }
                else if(i-1>=0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = 'F';
                    cnt++;
                }
                else if(i+1 == n && hamsters[i-1] != 'F'){
                    hamsters[i-1] = 'F';
                    cnt++;
                }
                else if(i == 0){
                    hamsters[1] = 'F';
                    cnt++;
                }
            }
        }

        return cnt;
    }
};