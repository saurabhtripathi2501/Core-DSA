class Solution {
public:
    int firstUniqChar(string s) {
        int freq [26]={0};
        for(int i = 0;i<s.size();i++){
            freq[s[i]-'a'] ++;
        }

        for(int i = 0 ;i<s.size();i++){
            int ind = s[i]-'a';
            if(freq[ind]==1) return i;
        }
        return -1;
    }
};