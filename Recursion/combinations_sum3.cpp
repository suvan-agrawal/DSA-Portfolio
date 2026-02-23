#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    void combinations(vector<int> &nums, vector<vector<int>> &res, vector<int> &ans,int &k,int target,int sum,int i)
    {
        if(sum == target && ans.size() == k)
        {
            res.push_back(ans);
            return;
        }
        
        if(sum == target && ans.size() == k)
        {
            res.push_back(ans);
            return;
        }

        if(i >= nums.size() || sum > target)
        {
            return;
        }

        ans.push_back(nums[i]);
        combinations(nums,res,ans,k,target,sum+nums[i],i+1);

        ans.pop_back();
        combinations(nums,res,ans,k,target,sum,i+1);
    }
    vector<vector<int>> combinationSum3(int k, int n) 
    {
        vector<int> nums = {1,2,3,4,5,6,7,8,9};
        vector<vector<int>> res;
        vector<int> ans;
        combinations(nums,res,ans,k,n,0,0);
        return res;
    }
};


int main() {
    Solution sol;

    int k = 9, n = 45;  // Example input
    vector<vector<int>> result = sol.combinationSum3(k, n);

    // Print result properly
    cout << "Combinations of " << k << " numbers that sum to " << n << ":\n";
    for (auto &comb : result) {
        cout << "[ ";
        for (int num : comb) {
            cout << num << " ";
        }
        cout << "]\n";
    }

    return 0;
}