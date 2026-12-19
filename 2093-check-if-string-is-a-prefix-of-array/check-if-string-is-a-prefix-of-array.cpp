class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int m = 0;
        for(int i = 0; i < words.size();i ++){
            for(int j = 0; j <words[i].size(); j++){
                if(m>=s.size()) return false;
                if(s[m] == words[i][j]){
                    m++;
                    continue;
                }
                else if(s[m] != words[i][j]) return false;
            }
            if(m==s.size()) return true;
        }
        return false;
    }
};