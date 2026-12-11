class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        vector<int>transCopy(n);
        for(int i = 0; i<n;i++){
            if(nums[i]==0) transCopy[i] = -1;
            else transCopy[i]=1; 
        }

        unordered_map<int,int>mpp;
        mpp[0]=-1;
        int sum = 0;
        int maxi = 0;
        for(int i =0 ; i<n ;i++){
            sum += transCopy[i];
            if(mpp.find(sum) != mpp.end()){
                int length = i-mpp[sum];
                maxi = max(maxi,length);
            }
            else mpp[sum]=i;
        }
        return maxi;
    }
};