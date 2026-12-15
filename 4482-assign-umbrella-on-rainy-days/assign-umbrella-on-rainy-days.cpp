class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = rain.size();
        vector<string> ans;

        int aliceCount=0;
        int bobCount = 0;
        
        for(int i = 0; i< n-1; i++){

            int aliceFlag = 0;
            int bobFlag = 0;
            int noneFlag = 0;


            if(rain[i]==1 && rain[i+1]==1) aliceFlag = 1;
            if(rain[i]==1) bobFlag = 1;
            if(rain[i]== 0) noneFlag = 1;


            if(aliceFlag && bobFlag){
                if(aliceCount <= bobCount){
                    ans.push_back("Alice");
                    aliceCount++;
                }
                else{
                    ans.push_back("Bob");
                    bobCount++;
                }
            }
            else if(aliceFlag){
                ans.push_back("Alice");
                aliceCount++;
            }
            else if(bobFlag){
                ans.push_back("Bob");
                bobCount++;
            }
            else ans.push_back("None");
        }

        if(rain[n-1]==1) ans.push_back("Bob");
        else ans.push_back("None");
        return ans;
    }
};