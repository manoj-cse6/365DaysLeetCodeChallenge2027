class Solution {
public:
    vector<string> fizzBuzz(int n) {
        int a,b,c,i;
        vector<string> names;
        for(i=1;i<=n;i++)

            {
                if(i%3==0)
                {
                    if(i%5==0)
                        names.push_back("FizzBuzz");
                    else
                        names.push_back("Fizz");
                }
                else if(i%5==0)
                    names.push_back("Buzz");
                else
                    names.push_back(to_string(i));
            }
        return names;
        
    }
};