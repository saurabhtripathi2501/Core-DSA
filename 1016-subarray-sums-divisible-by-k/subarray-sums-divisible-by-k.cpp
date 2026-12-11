class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int count=0; 
        int sum = 0;
        unordered_map<int,int>mpp;
        mpp[0]= 1;
        for(int i = 0 ; i< nums.size(); i++){
            sum += nums[i];
            int effectiveSum = ((sum % k) + k) % k; 
            if(mpp.find(effectiveSum) != mpp.end()){
                count += mpp[effectiveSum];
            }
            mpp[effectiveSum]++;
        }
        return count;
    }
};