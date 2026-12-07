class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n = nums.size();
        int conSubarrays = 0;
        for(int i = 0;i<n;i++){
            int bitAnd = nums[i];
            int mini = nums[i];
            for(int j = i;j<n;j++){
                mini= min(mini,nums[j]);
                bitAnd = bitAnd & nums[j];
                if(mini==bitAnd) conSubarrays++;
            }
        }
        return conSubarrays;
    }
};