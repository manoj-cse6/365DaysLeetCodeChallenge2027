class Solution {
public:
    int hammingWeight(int n) {
      int temp,count=0,x;  
        temp=n;
       while(temp>0)
           {
               if(temp%2==1)
               {count++;}
               temp/=2;
           }
     return count;
     
     
     
      }
};