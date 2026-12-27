class Solution {
public:
    string removeOuterParentheses(string s) {
        int open=0,close=0;
        string answer;
        for(char c:s){
            if(c=='('){
                if(open > 0) answer += c;
        open++;
        }
            else {
                open--;
        if(open > 0) answer += c;
        }
           
        }
        
        return answer;
    }
};