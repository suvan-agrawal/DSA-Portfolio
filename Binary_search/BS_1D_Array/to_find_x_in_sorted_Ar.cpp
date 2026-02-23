// iterative code

// class Solution {
// public:
//     int search(vector<int>& nums, int target) 
//     {
//         int left = 0;
//         int right = nums.size()-1;
//         while(left <= right)
//         {
//             int mid = left + (right-left)/2;

//             if(nums[mid] == target)
//             {
//                 return mid;
//             }
//             else if(target < nums[mid])
//             {
//                 right = mid-1;
//             }
//             else
//             {
//                 left = mid+1;
//             }
//         }
//         return -1;
//     }
// };

// Recursive code

// int bs_recursive(vector<int>&nums, int low, int high, int target)
// {
//     if(low > high) return -1;
//     int mid = low + (low-high)/2;
//     if(nums[mid] == target) return mid;
//     else if(target > nums[mid])
//     return bs_recursive(nums,mid+1,high,target)
//     else return bs_recursive(nums,low,mid-1,target)
// }

// int search(vector<int> &nums,int target)
// {
//     return bs_recursive(nums,0,nums.size()-1,target);
// }