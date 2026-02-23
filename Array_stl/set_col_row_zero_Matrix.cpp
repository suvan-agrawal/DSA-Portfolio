// // my program

// class Solution {
// public:
//     void setZeroes(vector<vector<int>>& matrix) 
//     {
//         int m = matrix.size(); //  rows
//         int n = matrix[0].size();  // col

//         vector<bool>zeroRows(m,false);
//         vector<bool>zeroCols(n,false);

//         for(int i = 0; i < m; i++)
//         {
//             for(int j = 0; j < n; j++)
//             {
//                 if(matrix[i][j] == 0)
//                 {
//                     zeroRows[i] = true;
//                     zeroCols[j] = true;
//                 }
//             }
//         }

//         for(int i = 0; i < m; i++) // set rows to zero
//         {
//             if(zeroRows[i])
//             {
//                 for(int j = 0; j < n; j++)
//                 {
//                     matrix[i][j] = 0;
//                 }
//             }
//         }
//         for(int j = 0; j < n; j++) // set cols to zero
//         {
//             if(zeroCols[j])
//             {
//                 for(int i = 0; i < m; i++)
//                 {
//                     matrix[i][j] = 0;
//                 }
//             }
//         }       
//     }
// };

// // better approach

// #include<bits/stdc++.h>
// using namespace std;

// vector<vector<int>> zeroMatrix(vector<vector<int>>&matrix,int n,int m)
// {
//     int col[m] = {0};
//     int row[n] = {0};

//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < m; j++)
//         {
//             if(matrix[i][j] == 0)
//             {
//                 row[i] = 1;
//                 col[j] = 1;
//             }   
//         }
//     }
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < m; j++)
//         {
//             if(row[i] || col[j]){
//                 matrix[i][j] = 0;
//             }
//         }
//     }
//     return matrix;
// }



// // Optimal Solution with less space

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> zeroMatrix(vector<vector<int>>&matrix, int n,int m)
{
    // // int col[m] = {0}; -> matrix[0][...]
    // // int row[n] = {0}; -> matrix[...][0]
    int col0 = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(matrix[i][j] == 0)
            {
                matrix[i][0] = 0;
                if(j != 0)
                    matrix[0][j] = 0;
                else
                    col0 = 0; 
            }
        }
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j < m; j++)
        {
            if(matrix[i][j] != 0)
            {
                if(matrix[0][j] == 0 || matrix[i][0] == 0)
                matrix[i][j] = 0;
            }
        } 
    }
    if(matrix[0][0] == 0)
    {
        for (int j = 0; j < m; j++)
        {
            matrix[0][j] = 0;
        }
    }
    if(col0 == 0)
    {
        for (int i = 0; i < n; i++)
        {
            matrix[i][0] = 0;
        }
    }
    return matrix;
}
