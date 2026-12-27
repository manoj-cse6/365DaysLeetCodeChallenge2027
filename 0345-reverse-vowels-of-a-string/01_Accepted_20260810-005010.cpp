class Solution {
public:
    string reverseVowels(string s) {
        
        int i=0;
        int j=s.length()-1;
        while(i<j){
            char c=s[i];
            char c1=s[j];
            
         if(!(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U'))
         {i++;}
         
            else if(!(c1=='a'||c1=='e'||c1=='i'||c1=='o'||c1=='u'||c1=='A'||c1=='E'||c1=='I'||c1=='O'||c1=='U'))
             {
                 j--;
             }
           else{swap(s[i],s[j]);
            i++;
            j--;
            }
    }
    return s;
    }
};