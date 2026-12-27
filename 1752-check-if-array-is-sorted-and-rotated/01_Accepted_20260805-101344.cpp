 class Solution {
public:
    bool check(vector<int>& nums) {
        
        
        int k=nums.size(),count=0;
        for(int i=0;i<k-1;i++)
          {
              if(nums[i]>nums[i+1])
              count++;
              
          }
        if(nums[k-1]>nums[0])
        {
            count++;
        }
        
        return count<=1;
        
        
        
        
    }
};