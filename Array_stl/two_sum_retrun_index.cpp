// to return the index in O(N+logn) using hashing optimal solution

// #include<iostream>
// #include<vector>
// #include<bits/stdc++.h>
// using namespace std;

// class Solution
// {
//     public:
//      vector<int> twoSum(vector<int>& nums, int target)
//      {
//         map<int,int> mpp;
//         int n = nums.size();

//         for (int i = 0; i < n; i++)
//         {
//             int num = nums[i];
//             int need = target - num;

//             if(mpp.find(need) != mpp.end())
//             {
//                 return {mpp[need],i};
//             }
//             mpp[num] = i;
//         }
//         return {-1,-1};
//      }
// };

// int main() {
//     Solution sol;

//     vector<int> nums = {2, 7, 11, 15};  // Example input
//     int target = 9;                     // Example target

//     vector<int> result = sol.twoSum(nums, target);

//     if (result[0] != -1) {
//         cout << "Indices found: " << result[0] << ", " << result[1] << endl;
//     } else {
//         cout << "No valid pair found." << endl;
//     }

//     return 0;
// }



// optimal but cant find the indices just yes or no

#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

string read(int n,vector<int> book,int target)
{
    int left = 0, right = n-1;
    sort(book.begin(),book.end());
    while (left < right)
    {
        int sum = book[left] + book[right];
        if(sum == target)
        {
            return "YES";
        }
        else if(sum < target) left++;
        else right--;
    }
    return "NO";  
}    

int main() {

    vector<int> nums = {2, 7, 11, 15};  // Example input
    int target = 9;                     // Example target

    string result = read(4,nums,target);
    cout<<result;


    return 0;
}
