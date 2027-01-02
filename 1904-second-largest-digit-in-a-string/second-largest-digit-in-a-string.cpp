class Solution {
public:
    int secondHighest(string s) {
        int a = INT_MIN;
        int b = INT_MIN;
        for(int i = 0 ; i< s.size(); i++ ){
            if(isdigit(s[i])){
                int num = s[i]-'0';
                if(num>a){
                    b = a; 
                    a= num;
                }
                else if (num < a && num>b) b=num;
            }
        }
        return b==INT_MIN?-1:b;
    
    }
};