// #include<bits/stdc++.h>
// #include<vector>
// using namespace std;

// class Solution {
// public:

//     void countSubseq(vector<vector<int>> &result,vector<int> &nums, int target,vector<int> &ans,int &count,int i)
//     {
//         if(i == nums.size())
//         {
//             // if(!ans.empty() && *min_element(ans.begin(),ans.end()) + *max_element(ans.begin(),ans.end()) <= target)
//             if(!ans.empty() && (ans[0] + ans.back()) <= target)
//             {
//                 result.push_back(ans);
//                 count++;
//             }
//             return;
//         }

//         ans.push_back(nums[i]);
//         // include
//         countSubseq(result,nums,target,ans,count,i+1);

//         ans.pop_back();
//         // int idx = i+1;
//         // while(idx < nums.size() && nums[idx] == nums[idx-1])
//         // {
//         //     idx++;
//         // }
//         countSubseq(result,nums,target,ans,count,idx +1);
//     }

//     int numSubseq(vector<int>& nums, int target) 
//     {
//         vector<vector<int>> result;
//         vector<int> ans;
//         int count = 0;
//         // sort(nums.begin(),nums.end());
//         countSubseq(result,nums,target,ans,count,0);

//         for(auto val:result)
//         {
//             cout<<"[ ";
//             for(auto v:val)
//             {
//                 cout<<v<<" ";
//             }
//             cout<<"]";
//             cout<<endl;
//         }
//         return count;
//     }
// };

// int main()
// {
//     Solution s;
//     vector<int> nums = {14,4,6,6,20,8,5,6,8,12,6,10,14,9,17,16,9,7,14,11,14,15,13,11,10,18,13,17,17,14,17,7,9,5,10,13,8,5,18,20,7,5,5,15,19,14};
//     int target = 22;
//     // vector<int> nums = {5,2,4,1,7,6,8};
//     // int target = 16;
//     int count = s.numSubseq(nums,target);
//     cout<<endl;
//     cout<<count<<endl;
// }


// the problem with the above code is the brute fore approach takes too much time so if the n may be 36,
// while calculating the complexity can go to 2^36 which is 68 billion so the we cant use 
// this aproach for n > 20

// we know that if the n = total umbers then 2^n will be the total number of subsets which can be generate from this

// so if some how we calculate it using this approach in optimal complexity

// we sort the array ans use two pointers

// - fix the smallest element (nums[i]),
// - find thee largest possible element (nums[j]) such that nums[i] + nums[j] <= target.
// - then all subsets formed by elements in between [i,j] are valid, because their min will still be the nus[i] and their max will be <= nums[j].

// thats why we can directly add 2^(j-i) to the count

// Ex:
// for [3,5,6,7] target = 9:
// - when i = 0 (3 as min), the farthest j = 3 (7 as the max)
// but the sume is greater than target so, j--;
// now the farthest j = 2 (6 as the max) now the sum is <= to the target

// so, we add 2^(2-0) = 4   (2^(max-min) = subset)
// Done



// Optimal Code:

#include<bits/stdc++.h>
#include<vector>
using namespace std;

class Solution {
public:
    int numSubseq(vector<int>& nums, int target) 
    {
        long long count = 0;
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int mod = 1e9+7;  // 1000000007

        // precompute powers of 2

        // we are building an array of
        // power[k] = 2^k (mod le9 + 7)
        // power[0] = 1 -> 2^0
        // power[1] = 2 -> 2^1
        // power[2] = 4 -> 2^2
        // power[3] = 8 -> 2^3 ...

        vector<int> power(n,1);  // vector of name power with size n,1;
        // here above we set all to 0 it means power[0] = 1 is also there
        for(int i = 1; i < n; i++)
        {
            power[i] = (power[i-1] * 2LL) % mod;  // previous pow * 2 simple to generate all
        }

        int i = 0;
        int j = n-1;

        while(i <= j)
        {
            if(nums[i] + nums[j] <= target)
            {
                count = (count + power[j-i]) % mod;
                i++;
            }
            else j--;
        }
        return count;
    }
};

int main()
{
    Solution s;
    vector<int> nums = {14,4,6,6,20,8,5,6,8,12,6,10,14,9,17,16,9,7,14,11,14,15,13,11,10,18,13,17,17,14,17,7,9,5,10,13,8,5,18,20,7,5,5,15,19,14};
    int target = 22;
    // vector<int> nums = {5,2,4,1,7,6,8};
    // int target = 16;
    int count = s.numSubseq(nums,target);
    cout<<count<<endl;
}
