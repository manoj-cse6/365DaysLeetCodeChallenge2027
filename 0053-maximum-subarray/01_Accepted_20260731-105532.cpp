 class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int a,count=nums[0],i;
        a=nums[0];
         for(i=1;i<nums.size();i++)
             {
                a=max(a+nums[i],nums[i]);
                 count=max(count,a);
                 
             }
                 return count;
                 


                 
             



        
    }
};