class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int count, a, b,c;
        for(a=0;a<nums.size();a++)
            {    count=a;
                if(nums[a]<target)
                {
                    b=0;
                    continue;
                
        
                }
                else
                {b=1;
                    break;}
                    
            }
        c=count+1;
        if(b==1)
        {return count;}
        else
            return c;
        
    }
};
