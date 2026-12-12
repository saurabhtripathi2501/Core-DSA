class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        long long a, b;
        int n = nums.size();

        if (nums[0] < 0) {
            if (abs(nums[0]) >= abs(nums[n - 1])) {
                a = nums[0];
                if(abs(nums[1])>=abs(nums[n-1])){
                    b = nums[1];
                }
                else b = nums[n-1];
            } else{
                a =nums[n - 1];
                if(abs(nums[n-2])>=abs(nums[0])){
                    b = nums[n-2];
                }
                else b = nums[0];
            }

        }
        else  {
            a= nums[n-1];
            b= nums[n-2];
        }
        long long ans = 1;
        ans *= 1LL*a;
        ans *= 1LL*b;
        if(ans<0) ans*= 1LL* (-100000);
        else ans *=1LL* 100000;
        return ans;
    }
};