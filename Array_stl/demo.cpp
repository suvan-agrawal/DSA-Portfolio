{
    vector<int> ar;
    int ans = 0;
    int n = nums.size();
    if(n == 1 || n == 0)
    {
        ans = n;
    }
    else
    {
     for(int i =0;i<n;i++)
        {
            int c = 0;
            for(int j=0; j<n;j++)
            {
                if(nums[i] == nums[j])
                c++;
            }
            if(c > n/2)
            ans = nums[i];
        }
    }
    return ans;        
}