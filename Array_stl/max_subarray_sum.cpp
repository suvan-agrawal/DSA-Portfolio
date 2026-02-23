// // Brute approach

// #include<iostream>
// #include<vector>
// #include<limits>
// using namespace std;

// int mixSubArrSum(vector<int> nums) 
// {
//     int maxi = numeric_limits<int>::min(); // initialize with minimum int value
//     int n = nums.size();
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i; j < n; j++)
//         {
//             int sum = 0;
//             for (int k = i; k < j; k++)
//             {
//                 sum += nums[k];
//             }
//             maxi = max(sum,maxi);
//         }
//     }
//     return maxi;
// } 

// int main()
// {
//     vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4}; // sample input
//     int result = mixSubArrSum(arr);
//     cout << "Maximum subarray sum is: " << result << endl;
//     return 0;
// }



// // better approach

// #include<iostream>
// #include<vector>
// #include<limits>
// using namespace std;

// int mixSubArrSum(vector<int> nums) 
// {
//     int maxi = numeric_limits<int>::min(); // initialize with minimum int value
//     int n = nums.size();
//     for (int i = 0; i < n; i++)
//     {
//         int sum = 0;
//         for (int j = i; j < n; j++)
//         {
//             sum += nums[j];
//             maxi = max(sum,maxi);
//         }
//     }
//     return maxi;
// } 

// int main()
// {
//     vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4}; // sample input
//     int result = mixSubArrSum(arr);
//     cout << "Maximum subarray sum is: " << result << endl;
//     return 0;
// }

// // Optimal Kadanes Algo

// #include<iostream>
// #include<vector>
// #include<bits/stdc++.h>
// using namespace std;

// int mixSubArrSum(vector<int> nums) 
// {
//     long long maxi = LONG_MIN, sum = 0;    // initialize with minimum int value
//     int n = nums.size();

//     for (int i = 0; i < n; i++)
//     {
//         sum += nums[i];

//         if(sum > maxi)
//         {
//             maxi = sum;
//         }
//         if(sum < 0)
//         {
//             sum = 0;
//         }
//         if(maxi < 0)
//         {
//             maxi = 0;
//         }
//     }
//     return maxi;
// } 

// int main()
// {
//     vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4}; // sample input
//     int result = mixSubArrSum(arr);
//     cout << "Maximum subarray sum is: " << result << endl;
//     return 0;
// }


// Optimal Kadanes Algo with some minor changes here we will aslo print the max sub array

#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

int mixSubArrSum(vector<int> nums) 
{
    long long maxi = LONG_MIN, sum = 0;    // initialize with minimum int value
    int n = nums.size();

    int ans_start = -1;
    int ans_end = -1;
    int start;

    for(int i = 0; i < n; i++)
    {
        if(sum == 0) start = i;

        sum += nums[i];

        if(sum > maxi)
        {
            maxi = sum;
            ans_start = start;
            ans_end = i;
        }
        if(sum < 0)
        {
            sum = 0;
        }
        if(maxi < 0)
        {
            maxi = 0;
        }
    }
    for (int i = ans_start; i < ans_end; i++)
    {
        cout<<" "<<nums[i];
    }
    cout<<endl;
    
    return maxi;
} 

int main()
{
    vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4}; // sample input
    int result = mixSubArrSum(arr);
    cout << "Maximum subarray sum is: " << result << endl;
    return 0;
}