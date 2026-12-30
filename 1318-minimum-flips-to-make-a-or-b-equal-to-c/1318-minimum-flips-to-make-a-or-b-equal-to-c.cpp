class Solution {
public:
    int minFlips(int a, int b, int c) {
        int cnt=0,x,y;
        while(a||b||c){
            x=a^b,y=a|b;
           
           
            if((y&1)!=(c&1)){
                if(c&1) cnt++;
                else if(x&1) cnt++;
                else cnt+=2;
            }
            a=a>>1;
            b=b>>1;
            c=c>>1;
            
        }
        return cnt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna