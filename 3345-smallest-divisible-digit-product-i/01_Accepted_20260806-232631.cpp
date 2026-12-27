class Solution {
public:
    int smallestNumber(int n, int t) {
           int a,b,c;

        

       while (true)
           {
               a=n;
               b=1;
               if (a==0)
            b=0;
        while(a>0){
            c=a%10;
            b*=c;
            a/=10;
        }
                if(b%t==0)
                    return n;
            
                    n++;
           }
    }
};