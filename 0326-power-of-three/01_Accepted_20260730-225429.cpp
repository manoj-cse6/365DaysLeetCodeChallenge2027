class Solution {
public:
    bool isPowerOfThree(int n) {
        long long a=1;
        if(n<1)
        return false;
        while(a<=n)
        {   
        
            if(a==n)
              return true;
            a=a*3;
            
        }
        return false;
        
    }
};