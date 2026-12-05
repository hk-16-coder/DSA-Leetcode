class Solution {
public:

    bool check(char a , char b){
        int diff = abs(a-b);
        if(diff == 1 || diff == 25) return true;
        return false;
    }

    string resultingString(string s) {
        stack<char> st;

        for(char c : s){
            if(!st.empty() && check(st.top() , c)){
                st.pop();
            }

            else st.push(c);
        }

        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin() , ans.end());
        return ans;
    }
};