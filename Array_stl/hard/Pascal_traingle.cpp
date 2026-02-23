// if the numRows is 5 then the traingle will generate like this:
//      1
//     1 1
//    1 2 1    // sum of above two
//   1 3 3 1
//  1 4 6 4 1

// Q1. find the element at row 5 column 3

// NCR =          n!
//             r! * (n-r)!

// #include<bits/stdc++.h>
// using namespace std;

// class Solution {
// public:
//     long long nCr(int n,int r)                                                                
//     {
//         long long res = 1;
//         for(int i = 0; i < r; i++ )
//         {   
//             res = res * (n-i);
//             res = res / (i+1);
//         }       
//         return res;
//     }
// };


// int main() 
// {
//     Solution s;
//     int row = 5;
//     int col = 3;

//     long long result = s.nCr(row-1,col-1);
//     cout<<result;
//     return 0;
// }

// Q2: find the elements of 4th row
// now we will iterate the ncr for the 4 time to grab the each element in that 4th row

// #include<bits/stdc++.h>
// using namespace std;

// long long nCr(int n,int r)                                                                
// {
//     long long res = 1;
//     for(int i = 0; i < r; i++ )
//     {   
//         res = res * (n-i);
//         res = res / (i+1);
//     }       
//     return res;
// }

// vector<int> findRow(int row)
// {
//     vector<int> res;
//     for(int i = 1; i <= row; i++)
//     {
//         res.push_back(nCr(row-1,i-1));
//     }
//     return res;
// }

// void printvec(int n,vector<int> &arr)
// {
//     for (int i = 0; i < n; i++)
//     {
//       cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }


// int main() 
// {
//     int row;
//     cout<<"Enter the row number:"<<endl;
//     cin>>row;
//     cout<<endl;
//     vector<int> result = findRow(row);

//     printvec(result.size(),result);
//     return 0;
// }

// // better

// vector<int> findRow(int row)
// {
//     vector<int> res;
//     int ans;
//     res.push_back(ans)
//     for(int i = 1; i < row; i++)
//     {
//         ans = ans * (row-i)
//         ans = ans/(i)
//         res.push_back(ans);         
//     }
//     return res;
// }

// Q3: to find the pascal traingle of numRows
// BRUTE FORCE APPROACH

// class Solution {
// public:
//     long long nCr(int n,int r)                                                                
//         {
//             long long res = 1;
//             for(int i = 0; i < r; i++ )
//             {   
//                 res = res * (n-i);
//                 res = res / (i+1);
//             }       
//             return res;
//         }

//         vector<int> findRow(int row)
//         {
//             vector<int> res;
//             for(int i = 1; i <= row; i++)
//             {
//                 res.push_back(nCr(row-1,i-1));
//             }
//             return res;
//         }

//     vector<vector<int>> generate(int numRows) 
//         {
//             vector<vector<int>> result;
//             for(int i = 1; i <= numRows;i++)
//             {
//                 result.push_back(findRow(i));
//             }
//             return result;
//         }
// };

// // Optimal
// class Solution {
// public:

//     vector<int> findRow(int row)
//     {
//         vector<int> res;
//         int ans = 1;
//         res.push_back(ans);
//         for(int i = 1; i < row; i++)
//         {
//             ans = ans * (row-i);
//             ans = ans/(i);
//             res.push_back(ans);         
//         }
//         return res;
//     }

//     vector<vector<int>> generate(int numRows) 
//         {
//             vector<vector<int>> result;
//             for(int i = 1; i <= numRows;i++)
//             {
//                 result.push_back(findRow(i));
//             }
//             return result;
//         }
// };


// Simple

// vector<int> generateRow(int row)
// {
//     long long ans = 1;
//     vector<int> ansRow;
//     ansRow.push_back(1);
//     for(int col = 1; col < row; col++)
//     {
//         ans = ans * (row - col);
//         ans = ans / (col);
//         ansRow.push_back(ans);
//     }
//     return ansRow;
// }

// vector<vector<int>> pascalTriangle(int N)
// {
//     vector<vector<int>> ans;
//     for (int i = 1; i <= N; i++)
//     {
//         ans.push_back(generateRow(i));
//     }
//     return ans;
// }