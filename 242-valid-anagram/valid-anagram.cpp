class Solution {
public:
    bool isAnagram(string s, string t) {
        int sSize = s.size();
        int tSize = t.size();
        if(sSize != tSize)return false;
        unordered_map<char,int>mpp;


        for(int i = 0; i<sSize; i++) {
            mpp[s[i]] ++;
            mpp[t[i]] --;
        }

        for(auto &it : mpp){
            if(it.second != 0) return false;
        }
        return true;
    }
};