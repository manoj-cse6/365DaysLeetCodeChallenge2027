class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int p=x;
        while(p<70&&t>=fastRate){
            p++;
            t-=fastRate;
            
        }
        while(p<100&&t>=slowRate){
            p++;
            t-=slowRate;
        }
        return p;
    }
};