// // class Solution {
// // public:

// //     void combinations(vector<int> &candidates ,vector<vector<int>> &res, vector<int> &ans, int target, int sum, int i) 
// //     {
// //         if(i > candidates.size() || sum > target)
// //         {
// //             return;
// //         }

// //         if(target == sum)
// //         {
// //             res.push_back(ans);
// //             return;
// //         }
        
// //         for (int idx = i; idx < candidates.size(); idx++) {
// //             if (idx > i && candidates[idx] == candidates[idx-1]) continue; // skip dupes

// //         ans.push_back(candidates[idx]);
// //         combinations(candidates, res, ans, target,sum+candidates[idx],idx+1);
        
// //         ans.pop_back();
// //         }
// //     }

// //     vector<vector<int>> combinationSum2(vector<int>& candidates, int target) 
// //     {
// //         vector<int> ans;    
// //         vector<vector<int>> res;

// //         sort(candidates.begin(),candidates.end());

// //         combinations(candidates, res, ans, target, 0, 0); 
// //         return res;   
// //     }
// // };




// class Solution {
// public:

//     void combinations(vector<int> &candidates ,vector<vector<int>> &res, vector<int> &ans, int target, int sum, int i) 
//     {
//         if(target == sum)
//         {
//             res.push_back(ans);
//             return;
//         }

//         if(i >= candidates.size() || sum > target)
//         {
//             return;
//         }
//         ans.push_back(candidates[i]);
//         combinations(candidates, res, ans, target,sum+candidates[i],i+1);        
//         ans.pop_back();

//         int idx = i+1;
//         while(idx < candidates.size() && candidates[idx] == candidates[i])
//         {idx++;}

//         combinations(candidates, res, ans, target,sum,idx);
//     }

//     vector<vector<int>> combinationSum2(vector<int>& candidates, int target) 
//     {
//         vector<int> ans;    
//         vector<vector<int>> res;

//         sort(candidates.begin(),candidates.end());

//         combinations(candidates, res, ans, target, 0, 0); 
//         return res;   
//     }
// };





// [] (0)
//  ├─ include 1 → [1] (1)
//  │    ├─ include 1 → [1,1] (2)
//  │    │    ├─ include 2 → [1,1,2] (4)
//  │    │    │    ├─ include 5 → [1,1,2,5] (9) ✗
//  │    │    │    └─ skip 5 → ...
//  │    │    └─ skip 2 → [1,1,5] (7)
//  │    │         ├─ include 6 → [1,1,5,6] (13) ✗
//  │    │         └─ skip → ...
//  │    │
//  │    └─ skip 1 → [1,2] (3)
//  │         ├─ include 5 → [1,2,5] (8) ✓
//  │         ├─ include 6 → [1,2,6] (9) ✗
//  │         └─ skip → ...
//  │
//  └─ skip 1 → [] (0)
//       ├─ include 2 → [2] (2)
//       │    ├─ include 5 → [2,5] (7)
//       │    │    ├─ include 6 → [2,5,6] (13) ✗
//       │    │    └─ skip → ...
//       │    └─ include 6 → [2,6] (8) ✓
//       │
//       └─ skip 2 → [] (0)
//            ├─ include 5 → [5] (5)
//            │    ├─ include 6 → [5,6] (11) ✗
//            │    ├─ include 7 → [5,7] (12) ✗
//            │    └─ skip → ...
//            │
//            ├─ include 6 → [6] (6)
//            │    ├─ include 7 → [6,7] (13) ✗
//            │    └─ skip → ...
//            │
//            ├─ include 7 → [7] (7)
//            │    ├─ include 1 (duplicate skip handled earlier)
//            │    └─ skip → [7] (7)
//            │         ├─ include ? → [7,1] (8) ✓
//            │
//            └─ include 10 → [10] (10) ✗
