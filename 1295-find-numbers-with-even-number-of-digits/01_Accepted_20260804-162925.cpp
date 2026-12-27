class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int a,b=0,count=0;
        for(int i=0;i<nums.size();i++)
            {    a=nums[i];
                  count=0;
                while(a!=0)
                    {
                       a=a/10;
                        count++;
                    }
                  if(count%2==0)
                  {b++;
                  }
            }
        return b;
    }
};
