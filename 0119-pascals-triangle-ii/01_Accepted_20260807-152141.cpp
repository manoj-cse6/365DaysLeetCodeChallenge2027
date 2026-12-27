class Solution {
public:
    vector<int> getRow(int rowIndex) {
        
        vector<int> row;
        long long num=1;
        row.push_back(num);
        for(int i=1;i<=rowIndex;i++)
        {
            num*=(rowIndex-i+1);
            num/=i;
            row.push_back(num);
        }
        
        return row;
        
    }
};