class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        int ans = 0;
        unordered_map<int,int>mpp;
        for(int i = 0 ;i<n ;i++){
            mpp[edges[i][0]] ++;
            mpp[edges[i][1]] ++;
        }
        for(auto & it : mpp){
            if(it.second >= n){
                ans = it.first;
                break;
            }
        }
        return ans;
    }
};