 class Solution {
public:
vector<int> ans;
void merge(vector<pair<int,int>>& a, int l, int mid, int r) {
    vector<pair<int,int>> temp;

    int i = l, j = mid + 1;

    while (i <= mid && j <= r) {
        if (a[i].first <= a[j].first) {
    ans[a[i].second] += j - (mid + 1);
    temp.push_back(a[i++]);
}
        else
           
            temp.push_back(a[j++]);
    }

    while (i <= mid)
    {
        ans[a[i].second] += j - (mid + 1);
    
        temp.push_back(a[i++]);}

    while (j <= r)
        temp.push_back(a[j++]);

    for (int k = l; k <= r; k++)
        a[k] = temp[k - l];
    
}

void mergeSort(vector<pair<int,int>>& a, int l, int r) {
    if (l >= r)
        return;

    int mid = l + (r - l) / 2;

    mergeSort(a, l, mid);
    mergeSort(a, mid + 1, r);

    merge(a, l, mid, r);
}
    vector<int> countSmaller(vector<int>& nums) {
        ans.assign(nums.size(), 0);

    vector<pair<int,int>> a;

    for(int i = 0; i < nums.size(); i++)
        a.push_back({nums[i], i});

    mergeSort(a, 0, nums.size() - 1);

    return ans;
    }
};