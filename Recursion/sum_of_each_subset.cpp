#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:

    void combinations(vector<int> &candidates , vector<int> &res, int sum, int i) 
    {
        if(i == candidates.size())
        {
            res.push_back(sum);
            return;
        }

        combinations(candidates, res, sum+candidates[i],i+1);        
        combinations(candidates, res, sum,i+1);
    }

    vector<int> combinationSum2(vector<int>& candidates) 
    {
        vector<int> res;

        combinations(candidates, res, 0, 0); 
        return res;   
    }
};

int main()
{
    Solution s;
    vector<int> candidates = {1,2,2,2,5};
    vector<int> res;
    res = s.combinationSum2(candidates);
    for (int i = 0; i < res.size(); i++)
    {
        cout<<res[i]<<" ";
    }
    return 0;
}
