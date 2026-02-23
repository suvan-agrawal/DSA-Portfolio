// // it has duplicate numbers
// // n = {1,2,2}

// class Solution {
// public:

//     void subset(vector<int> &nums, vector<int> &ans, int i, vector<vector<int>> &result)
//     {
//         if(i == nums.size())
//         {
//             // if(find(result.begin(),result.end(),ans) == result.end())   // its slows the performance
//             result.push_back(ans);
//             return;
//         }

//         ans.push_back(nums[i]);
//         // include
//         subset(nums,ans,i+1,result);

//         ans.pop_back();

//         // simply skip the next same ellement
//         int idx = i+1;
//         while(idx < nums.size() && nums[idx] == nums[idx-1])
//         idx++;

//         subset(nums,ans,idx,result);
//     }

//     vector<vector<int>> subsetsWithDup(vector<int>& nums) 
//     {
//         vector<vector<int>> result;      
//         vector<int> ans;

//         sort(nums.begin(),nums.end());
//         subset(nums,ans,0,result);
//         return result;      
//     }
// };

// // Start: i=0, ans = []
// //  ├── Include 1 → ans = [1]
// //  │    ├── Include 2 (first) → ans = [1,2]
// //  │    │    ├── Include 2 (second) → ans = [1,2,2]   ✅ push
// //  │    │    └── Exclude 2 (skip)   → ans = [1,2]     ✅ push
// //  │    └── Exclude all 2’s (skip duplicates) → ans = [1]   ✅ push
// //  │
// //  └── Exclude 1 (skip duplicates) → ans = []
// //       ├── Include 2 (first) → ans = [2]
// //       │    ├── Include 2 (second) → ans = [2,2]     ✅ push
// //       │    └── Exclude 2 (skip)   → ans = [2]       ✅ push
// //       └── Exclude all 2’s (skip duplicates) → ans = []   ✅ push
