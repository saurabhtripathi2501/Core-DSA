class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int,int>mpp;
        for(int i = 0; i<n; i++) mpp[nums[i]] = i;

        for(int i = 0; i<m ; i++){
            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int index = mpp[oldVal];
            nums[index] = newVal;
            mpp[newVal] = index;
            
        }
        return nums;
    }
};