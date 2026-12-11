class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        vector<int>prefix(m,-1);
        vector<int>suffix(m,-1);
        int i = 0;
        for(int j = 0; j<n && i<m ;j++){
            if(s[i]==t[j]){
                prefix[i]=j;
                i++;
            }
        }
        if(i==m) return true;

        i = m-1;
        for(int j = n-1; j>=0 && i>=0; j--){
            if(s[i]==t[j]){
                suffix[i]=j;
                i--;
            }
        }

        for(int i = 0; i<m; i++){
            bool left = (i==0 || prefix[i-1] != -1);
            bool right = (i==m-1 || suffix[i+1] != -1);

            if(left && right){
                int l = (i==0 ? -1 : prefix[i-1]);
                int r = (i==m-1 ? n: suffix[i+1]);
                if(r-l>1) return true;
            }
        }
        return false;
    }
};