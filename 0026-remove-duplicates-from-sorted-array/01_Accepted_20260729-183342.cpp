class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int count,a,b;
        vector<int> v;
        a=nums[0];
        count=1;
        v.push_back(a);
        for(int i=1;i<nums.size();i++)
            {  b=nums[i];
               if (a!=b)
               {
                   count++;
                   v.push_back(b);
                   a=b;
               }
            }
    
        for (int j=0;j<v.size();j++){
            nums[j]=v[j];
        }
        return count;
    }
};