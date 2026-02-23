// // brute force approach

// class Solution {
// public:
//     void rotate(vector<vector<int>>& matrix) 
//     {
//         int n = matrix.size();
//         vector<vector<int>> result(n, vector<int>(n));
//         for(int i = 0; i < n; i++)
//         {
//             for(int j = 0; j < n; j++)
//             {
//                 result[j][n-1-i] = matrix[i][j];
//             }
//         } 
//         matrix = result;
//     }
// };


#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) 
    {
        int n = matrix.size();
        for(int i = 0; i < n-1; i++)
        {
            for(int j = i+1; j < n; j++)
            {
                // result[j][i] = matrix[i][j];
                swap(matrix[i][j],matrix[j][i]);
            }
        } 
        for (int i = 0; i < n; i++)
        {
            reverse(matrix[i].begin(),matrix[i].end());
        } 
    }
};


int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    Solution sol;
    sol.rotate(matrix);

    // Print the rotated matrix
    for (const auto& row : matrix) {
        for (int val : row) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}
