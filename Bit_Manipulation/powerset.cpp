vector<vector<int>> powerset(vector<int> nums)
{
    int n = nums.size();
    int totalsubsets = 1 << n ;
    vector<vector<int>> ans;
    vector<int> list;

    for(int i = 0; i < totalsubsets; i++)
    {
        list = {};
        for(int j = 0; j < n; j++)
        {
            if(i & 1<<j)
            {
                list.push_back(nums[j]);
            }
        }
        ans.push_back(list);
    }
    return ans;
}

