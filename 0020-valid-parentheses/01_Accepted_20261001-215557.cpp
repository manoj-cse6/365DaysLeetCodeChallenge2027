class Solution {
public:
    bool isValid(string s) {
        int n=s.length();
        stack<int> st;
        for(int i=0;i<n;i++)
        {
            char c=s[i];
        
          if(s[i]=='{'||s[i]=='('||s[i]=='[')
            {
                st.push(s[i]);
            }
            else if(s[i]=='}'||s[i]==')'||s[i]==']' )
            {
                if(st.empty())
                  return false;
                 char t=st.top();
                 if((c=='}'&&t=='{')||
                  (c==']'&&t=='[')||
               (c==')'&&t=='('))
               {
                 st.pop();
                 }
                 else
                   return false;
                   }
       
       
       
       
            }
            return st.empty();
    }
};