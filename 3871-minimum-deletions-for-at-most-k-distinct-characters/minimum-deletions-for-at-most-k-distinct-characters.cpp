class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mpp;
        for(int i =0;i<s.size();i++) mpp[s[i]]++;

        vector<int>arrCount;
        for(auto it: mpp){
            arrCount.push_back(it.second);
        }

        sort(arrCount.begin(),arrCount.end());
        int n = arrCount.size();

        int d = n-k;
        if(d<=0) return 0;

        int sum =0;
        for(int i = 0; i<d ; i++){
            sum += arrCount[i];
        }
        return sum;
    }
};