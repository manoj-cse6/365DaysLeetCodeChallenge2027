class Solution {
public:
    char Shifti(char c,int n){
        int k=n%26;
        return (char(c+k));
    }
    string replaceDigits(string s) {
        int n;
        for(int i=1;i<s.size();i+=2){
            n=s[i]-'0';
            s[i]=Shifti(s[i-1],n);

        }
        return s;
    }
};