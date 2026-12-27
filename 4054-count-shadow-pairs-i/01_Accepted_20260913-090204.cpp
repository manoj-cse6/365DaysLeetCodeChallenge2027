class Solution {
public:
    long long shadowPairs(vector<int>& nums) {
        int n=nums.size();
        vector<int> nextSmaller(n,n);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&nums[st.top()]>=nums[i])st.pop();
            nextSmaller[i]=st.empty()?n:st.top();
            st.push(i);
        }
        unordered_map<int,vector<int>> pos;
        for(int i=0;i<n;i++)pos[nums[i]].push_back(i);
        long long total=0;
        for(int i=0;i<n;i++){
            int m=nextSmaller[i];
            int length=m-i-1;
            if(length<=0)continue;
            auto& v=pos[nums[i]];
            int cntM=upper_bound(v.begin(),v.end(),m-1)-v.begin();
            int cntI=upper_bound(v.begin(),v.end(),i)-v.begin();
            int equalCount=cntM-cntI;
            total+=length-equalCount;
        }
        return total;
    }
};