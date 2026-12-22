class Solution {
public:
    int minDeletion(string s, int k) {
        set<char> st;
        vector<int> v(26);
        for(char ch : s){
            v[ch - 'a']++;
            st.insert(ch);
        }

        int sz = st.size();
        sort(v.begin() , v.end());
        int moves = 0;
        int i = 0;
        while(sz>k && i<26){
            if(v[i] == 0){
                i++;
            }
            else{
                sz -= 1;
                moves += v[i];
                i++;
            }
        }

        return moves;
    }
};