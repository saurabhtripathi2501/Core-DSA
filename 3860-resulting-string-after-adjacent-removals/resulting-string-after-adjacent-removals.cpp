class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        if(n==1) return s;
        stack<char> st;
        for(int i =0;i<n; i++){
            if(st.empty()) st.push(s[i]);
            else{
               char ch1 = st.top();
               char ch2 = s[i];
               int num1 = ch1 - 'a';
               int num2 = ch2-'a';

               if(num1-num2==1 || num2-num1==1 || num1-num2==25 || num2-num1==25) st.pop();
               else st.push(s[i]);
            }
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans ;
    }
};