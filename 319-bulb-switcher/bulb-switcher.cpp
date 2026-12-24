class Solution {
public:
    int bulbSwitch(int n) {
        int left = 0;
        int right = n/2+1;
        while(left<=right){
            int mid = left+(right-left)/2;

            long long sq = 1LL*mid*mid;
            if(sq<= n) left = mid+1;
            else if(sq > n ) right = mid -1;

        }
        return right;
        
    }
};