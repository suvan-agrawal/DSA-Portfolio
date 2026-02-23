#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:

    void combinations(vector<int> &candidates ,int &count, vector<int> &ans, int target, int sum, int i) 
    {
        if(target == sum)
        {
            count++;
            return;
        }

        if(i >= candidates.size() || sum > target)
        {
            return;
        }
        ans.push_back(candidates[i]);
        combinations(candidates, count, ans, target,sum+candidates[i],i+1);        
        ans.pop_back();
        combinations(candidates, count, ans, target,sum,i+1);
    }

    int combinationSum2(vector<int>& candidates, int target) 
    {
        vector<int> ans;    
        int count = 0;

        combinations(candidates, count, ans, target, 0, 0); 
        return count;   
    }
};

int main()
{
    Solution s;
    vector<int> candidates = {1,2,2,2,5};
    int target = 5;
    int count = s.combinationSum2(candidates,target);
    cout<<count<<endl;

}
