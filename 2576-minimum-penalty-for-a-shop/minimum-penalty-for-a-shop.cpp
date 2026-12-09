class Solution {
public:
    int bestClosingTime(string customers) {
        int n = customers.size();
        vector<int>preSum(n);
        vector<int>suffSum(n);
        int preCount=0;
        int suffCount=0;
        for(int i =0;i<n;i++){
            preSum[i]=preCount;
            if(customers[i]=='N') preCount++;
        }
        for(int i=n-1;i>=0;i--){
            if(customers[i]=='Y') suffCount++;
            suffSum[i] = suffCount;
        }
        int countN = 0;
        for(int i = 0 ; i<n; i++){
            if(customers[i]=='N') countN++;
            suffSum[i]= suffSum[i]+preSum[i];
        }

        suffSum.push_back(countN);

        vector<pair<int,int>> arr(n+1) ;
        for(int i = 0;i<=n ;i++){
            arr[i].first = suffSum [i];
            arr[i].second = i;
        }
        sort(arr.begin(),arr.end());
        return arr[0].second;


    }
};