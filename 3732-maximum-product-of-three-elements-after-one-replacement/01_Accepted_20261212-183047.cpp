class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        
        int n=nums.size();

        int n1=0-nums[0];
        int n2=0-nums[1];
        int p1=nums[n-2];
        int p2=nums[n-1];
        int max1,max2;
        if(n1>p2){
        max1=n1;
        max2=max(n2,p2);
        }
       else{
       max1=p2;
       max2=max({n1,n2,p1});}
       long long ans=1LL*max1*max2;
       ans=llabs(ans)*100000LL ;
       return ans;

    }
};