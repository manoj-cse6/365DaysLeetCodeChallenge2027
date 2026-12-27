class Solution {
public:
    void reverseString(vector<char>& s) {
        int temp,n=s.size()-1;
        int a=(n+1)/2;
        for(int i=0;i<a;i++)
        {
            if(i<n)
            {
                temp=s[n];
                s[n]=s[i];
                s[i]=temp;
                n--;
               }
            
        }
           
    }
};