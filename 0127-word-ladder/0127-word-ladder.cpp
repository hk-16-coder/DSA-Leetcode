class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int sz = beginWord.size();

        unordered_set<string> st;
        for(string s : wordList) st.insert(s);
        if(st.count(endWord) == 0) return 0;

        queue<pair<string,int>> q; // word , cnt
        q.push({beginWord , 1});

        while(!q.empty()){ 
            auto[word,cnt] = q.front();
            q.pop();

            if(word == endWord) return cnt;

            for(int i = 0 ; i<sz ; i++){
                for(int j = 0 ; j<26 ; j++){
                    char ch = j + 'a';
                    if(word[i] == ch) continue;
                    string temp = word;
                    temp[i] = ch;
                    if(st.count(temp)){
                        q.push({temp , cnt + 1});
                        st.erase(temp);
                    }
                }   
            }
        }

        return 0;
    }
};