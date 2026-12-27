class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int a,b,i,c=1,k=0;
        b=nums.size();
        vector<int> v(b);
        
        for(i=0;i<nums.size();i++)
            {
               if(nums[i]!=0)
               {v[k]=nums[i];
                k++;
               }}
                while(k<b)
                    {
                        v[k]=0;
                        k++;
                    }
        for(i=0;i<b;i++)
            {
                nums[i]=v[i];
            }
    }
};