class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int cnt = 0;
        int n = nums.size();
        long long sum = 0;
        for(auto it:nums)sum+=it;

        long long preSum = 0;
        for(int i = 0;i<n-1;i++){
            preSum += nums[i];
            if(preSum>=sum-preSum) cnt++;
        }
        return cnt;
    }
};