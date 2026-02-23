// // brute approach

// class Solution {
// public:
//     vector<int> rearrangeArray(vector<int>& nums) 
//     {
//         int n = nums.size();
//         vector<int> positive;
//         vector<int> negative;
//         vector<int> result;

//         for(int i = 0 ; i < n ; i++)
//         {
//             if(nums[i] > 0 )
//             positive.push_back(nums[i]);

//             else if(nums[i] < 0)
//             negative.push_back(nums[i]);
//         }

//         int pos = 0, neg = 0;
//         for(int j = 0; j < n/2; j++)
//         {
//             result.push_back(positive[pos++]);
//             result.push_back(negative[neg++]);
//         }
//         return result;
//     }
// };


// // optimal solution

// #include<iostream>
// #include<vector>
// using namespace std;

// vector<int> rearrangeArray(vector<int>& nums)
// {   
//     int n = nums.size();
//     vector<int> ans(n,0);
//     int posIndex = 0, negIndex = 1;

//     for (int i = 0; i < n; i++)
//     {
//         if(nums[i] < 0)
//         {
//             ans[negIndex] = nums[i];
//             negIndex+2;
//         }
//         else{
//             ans[posIndex] = nums[i];
//             posIndex+2;
//         }
//     }
//     return ans;
// }


// if the pos and negs are not equal

#include<iostream>
#include<vector>
using namespace std;

vector<int> rearrangeArray(vector<int>& nums) 
    {
        int n = nums.size();
        vector<int> positive;
        vector<int> negative;
        vector<int> result;

        for(int i = 0 ; i < n ; i++)
        {
            if(nums[i] > 0 )
            positive.push_back(nums[i]);

            else if(nums[i] < 0)
            negative.push_back(nums[i]);
        }

        int pos = 0, neg = 0;
       while (pos < positive.size() && neg < negative.size()) 
       {
        result.push_back(positive[pos++]);
        result.push_back(negative[neg++]);
       }

    // Add remaining positives
    while (pos < positive.size())
        result.push_back(positive[pos++]);

    // Add remaining negatives
    while (neg < negative.size())
        result.push_back(negative[neg++]); 

        return result;
    }

    
int main() {
    vector<int> nums = {3, 1, -2, -5, 2, -4, 7, 8,4,3}; // Unequal pos/neg
    vector<int> rearranged = rearrangeArray(nums);

    cout << "Rearranged Array: ";
    for(int num : rearranged) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}