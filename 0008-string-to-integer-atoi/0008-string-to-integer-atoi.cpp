class Solution {
public:
    int myAtoi(string s) {
        int signn = 1,i=0;
        long long ans = 0;
         while (i < s.size() && s[i] == ' ')
            i++;

        if (i < s.size() && (s[i] == '-' || s[i] == '+')) {
            if (s[i] == '-')
                signn = -1;
            i++;
        }
        for (;i<s.size();i++) {
            char c = s[i];

            if (isdigit(c)) {
                ans = ans * 10 + (c - '0');

                if (signn == 1 && ans > INT_MAX)
                    return INT_MAX;
                if (signn == -1 && -ans < INT_MIN)
                    return INT_MIN;
            }
            else
                break;
        }
       
        return ans*signn;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna