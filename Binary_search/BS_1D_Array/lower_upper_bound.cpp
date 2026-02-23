
// lb = lower_bound(arr.begin(),arr.end(),x)
// this will return the  iterator, in order to get the index
// lb = lower_bound(arr.begin(),arr.end(),x) - arr.begin()   // now you will get the iindex

// if it is array then write
// lb = lower_bound(arr,arr+n,x)
// lb = lower_bound(arr+3,arr+7,x)   // if ask for intermmidiate array like from 3-7


// 🔁 Let’s clarify the difference:
// Lower Bound: First index where nums[i] >= x

// Upper Bound: First index where nums[i] > x

// Given a sorted array of nums and an integer x, write a program to find the lower bound of x.
// The lower bound algorithm finds the first and smallest index in a sorted array where the value at that index is greater than or equal to a given key i.e. x.
// If no such index is found, return the size of the array.


// #include<iostream>
// #include<vector>
// using namespace std;

// class Solution
// {
// public:
//     int lowerBound(vector<int> &nums, int x)
//     {

//         int low = 0;
//         int n = nums.size();
//         int high = n-1;
//         int ans = n;

//         while(low <= high)
//         {
//             int mid = low + (high-low)/2;

//             if(nums[mid] >= x)
//             {
//                 ans = mid;
//                 high = mid -1;
//             }
//             else
//             {
//                 low = mid+1;
//             }
//         }
//     return ans;            
//     }
// };

// int main()
// {
//     Solution s;
//     // vector<int> nums= {1,1,2,3,3,7,9,12,14,19};
//     vector<int> nums= {2,2,2,2,2,2,2};
//     int x = 1;
//     int ans = s.lowerBound(nums,x);
//     cout<<ans;

//     return 0;
// }

// Given a sorted array of nums and an integer x, write a program to find the upper bound of x.
// The upper bound algorithm finds the first and smallest index in a sorted array where the value at that index is greater than a given key i.e. x.
// If no such index is found, return the size of the array.


// #include<iostream>
// #include<vector>
// using namespace std;

// class Solution{
// public:
//     int upperBound(vector<int> &nums, int x)
//     {
//         int n = nums.size();
//         int low = 0;
//         int high = n-1;
//         int ans = n;

//         while(low <= high)
//         {
//             int mid = low + (high - low)/2;
            
//             if(nums[mid] > x)
//             {
//                 ans = mid;
//                 high = mid - 1;
//             }
//             else
//             {
//                 low = mid+1; 
//             }
//         }
//         return ans;
//     }
// };

// int main()
// {

//     Solution s;
//     // vector<int> nums= {1,1,2,3,3,7,9,12,14,19};
//     // vector<int> nums= {2,2,2,2,2,2,2};
//     vector<int> nums= {3,5,8,15,19};
//     int x = 9;
//     int ans = s.upperBound(nums,x);
//     cout<<ans;

//     return 0;
// }