// // brute force approach
// using recursive function generate all permutation
// then find the input int the all permutation
// then return the next permutation of the input as a result


// // better approach using cpp STL

// class Solution {
// public:
//  void nextPermutation(vector<int>& nums) 
//  {
//         next_permutation(nums.begin(), nums.end());

//             for (int num : nums) {
//             cout << num << " ";
//         }
//         cout << endl;
//     }
// };


// // Optimal Solution

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> next_permutation(vector<int> &nums)
{
    int n = nums.size();
    int ind = -1;

    for (int i = n-2; i >= 0; i--)
    {
            if(nums[i] < nums[i+1])
            {
                ind = i;
                break;
            }
    }
    if(ind == -1)
    {
        reverse(nums.begin(),nums.end());
        return nums;
    }
    for (int j = n-1; j > ind; j++)
    {
        if(nums[j] > nums[ind])
        {
            swap(nums[j],nums[ind]);
            break;
        }
    }

    reverse(nums.begin()+ind+1,nums.end());
    return nums;
}

int main() {
    vector<int> nums = {1,2,3};  // Example input

    vector<int> result = next_permutation(nums);

    cout << "Next permutation: ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}



