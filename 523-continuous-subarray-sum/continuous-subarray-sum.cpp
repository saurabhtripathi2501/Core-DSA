class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int,int>mpp;
        mpp[0] = -1;
        long long sum = 0; 
        for(int i = 0; i<n;i++){
            sum = (sum +nums[i]) %k ;
            int effectiveSum = ((sum%k)+k) % k ;
            if(mpp.find(effectiveSum) != mpp.end()){
                int ind = mpp[effectiveSum];
                int len = i-ind;
                if(len >1 ){
                    return true;
                }
            }
            else mpp[effectiveSum] = i;
        }
        return false;
    }
};