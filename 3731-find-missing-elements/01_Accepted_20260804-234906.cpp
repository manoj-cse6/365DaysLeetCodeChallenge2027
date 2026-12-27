 class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> n;
        int s;
    
           
           
           sort(nums.begin(),nums.end());
           s=nums[0];
           for(int i=1;i<nums.size();i++)
            {
                while (s + 1 < nums[i]) {
                s++;
                n.push_back(s);
            }
            s = nums[i];
           }
           return n;
           
           
    }
};