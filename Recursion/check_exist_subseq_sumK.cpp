// #include<iostream>
// #include<vector>
// using namespace std;

// class Solution {
// public:

//     bool combinations(vector<int> &candidates , int target, int sum, int i) 
//     {
//         if(target == sum)
//         {
//             return true;
//         }

//         if(i >= candidates.size() || sum > target)
//         {
//             return false;
//         }
//         if(combinations(candidates, target,sum+candidates[i],i+1)) return true;       
//         if(combinations(candidates, target,sum,i+1)) return true;

//         return false;
//     }

//     bool combinationSum2(vector<int>& candidates, int target) 
//     {

//      return combinations(candidates, target, 0, 0); 
  
//     }
// };

// int main()
// {
//     Solution s;
//     vector<int> candidates = {1,2,2,2,5};
//     int target = 5;
//     bool count = s.combinationSum2(candidates,target);
//     cout<<count<<endl;

// }
