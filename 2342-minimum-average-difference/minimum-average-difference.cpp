class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int ans = -1;
        long long oldAbsDiff = LLONG_MAX;

        long long sum = 0;
        for(auto it:nums) sum+= it;
        
        long long preSum= 0;
        long long suffSum;
        long long diff;
        long long absDiff;
        for(int i = 0; i<n;i++){
            preSum+= nums[i];
            suffSum = sum-preSum;
            

            if(i==n-1){
                diff = (preSum/(i+1));
                absDiff = abs(diff);
            }
            else{
                diff = (preSum/(i+1)) - (suffSum/(n-i-1));
                absDiff = abs(diff);
            }
            

            if(absDiff<oldAbsDiff){
                oldAbsDiff = absDiff;
                ans = i;
            }
        }
        return ans ;
    }
};