class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int count = 0;
        int n = nums.size();
        vector<int>preSum(n);
        int sum =0;
        for(int i = 0;i<n;i++){
            sum+= nums[i];
            preSum[i] = sum;
        }

        unordered_map<int,int>mpp;
        for(int i = n-1;i>=0;i--){
            if(nums[i]==goal) count++;
            int required = goal+preSum[i]-nums[i];
            if(mpp.find(required)!=mpp.end()){
                count += mpp[required];
            }
            mpp[preSum[i]]++;
        }
        return count;
    }
};