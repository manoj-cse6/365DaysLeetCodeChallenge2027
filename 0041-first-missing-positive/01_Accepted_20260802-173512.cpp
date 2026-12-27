 class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        
        
        int n=nums.size();
        int i=0;
        while(i<n){
            
            
           
            
        if(nums[i]>0&&nums[i]<=n)
        { 
        int correctindex=nums[i]-1;
         if (nums[i]!=nums[correctindex])
        {
            int temp=nums[correctindex];
            nums[correctindex]=nums[i];
            nums[i]=temp;
            
            
        }
        else
            i++;
        }
        else
          i++;
        }
        
        for(int i=0;i<n;i++)
        {
            int k=i+1;
            if(nums[i]!=k)
              return k;
              
        } 
           return n+1;
         
        
        
    }
};