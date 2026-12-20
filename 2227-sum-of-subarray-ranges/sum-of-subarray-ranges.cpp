class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int>prevSmaller(n);
        
        stack<int>st;
        for(int i = 0; i<n; i++){
            while(!st.empty() && nums[st.top()]>=nums[i])  st.pop();
            if(!st.empty() && nums[st.top()] < nums[i]) prevSmaller[i] = st.top();
            else prevSmaller[i] = -1;
            st.push(i);
        }
        while(!st.empty()) st.pop();


        vector<int>nextSmaller(n);
        for(int i = n-1; i>=0 ; i--){
            while(!st.empty() && nums[st.top()] > nums[i]) st.pop();
            if(!st.empty()) nextSmaller[i] = st.top();
            else nextSmaller[i] = n;
            st.push(i);
        }
        while(!st.empty()) st.pop();



        vector<int>nextGreater(n);
        for(int i = n-1; i>=0 ; i--){
            while(!st.empty() && nums[st.top()] < nums[i]) st.pop();
            if(!st.empty()) nextGreater[i] = st.top();
            else nextGreater[i] = n;
            st.push(i);
        }
        while(!st.empty()) st.pop();



        vector<int>prevGreater(n);
        for(int i = 0; i<n; i++){
            while(!st.empty() && nums[st.top()] <= nums[i])  st.pop();
            if(!st.empty() && nums[st.top()] > nums[i]) prevGreater[i] = st.top();
            else prevGreater[i] = -1;
            st.push(i);
        }
        while(!st.empty()) st.pop();



        long long totalMax =0 ,totalMin =0;
        for(int i = 0; i<n ; i++){
            long long leftMin = i-prevSmaller[i];
            long long rightMin = nextSmaller[i] -i;
            totalMin += 1LL *leftMin *  rightMin * nums[i];

            long long leftMax = i-prevGreater[i];
            long long rightMax = nextGreater[i] -i;
            totalMax += 1LL *leftMax *  rightMax * nums[i];
        }

        return totalMax - totalMin;
    }
};