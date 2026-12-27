class Solution {
public:
    bool threeFibonacciSum(int n) {
        long long a=1,b=1;
while(2*a<=n){
if(2*a==n)return true;
long long t=a+b;
a=b;
b=t;
}
return false;
    }
};