#include<iostream>
#include<vector>
using namespace std;

void makeCombination(vector<int> &arr, int target, int i, vector<int> &ans, vector<vector<int>> &res, int sum)
{
    // base case
    if(sum == target)
    {
        res.push_back(ans);
        return;
    }

    if(sum > target || i == arr.size())
    {
        return;
    }

    // include (stay at i because we can reuse arr[i])
    ans.push_back(arr[i]);
    makeCombination(arr, target, i, ans, res, sum + arr[i]);

    ans.pop_back(); // backtrack

    // exclude (move to i+1, cannot use arr[i] anymore)
    makeCombination(arr, target, i+1, ans, res, sum);
}

int main()
{
    vector<int> arr = {2,43,3,4,2,6,8,4,5,7,3,2,9,8,7,6,5,4,4};
    int target = 10;

    vector<vector<int>> res;
    vector<int> ans;

    makeCombination(arr, target, 0, ans, res, 0);

    // print results
    for(auto comb : res)
    {
        cout<<"[ ";
        for(int v : comb)
            cout<<v<<" ";
        cout<<"]\n";
    }

    return 0;
}
