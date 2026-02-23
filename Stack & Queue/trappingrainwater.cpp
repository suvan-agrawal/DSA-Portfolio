// this is the optimal approach using two pointer technique
// we maintain two pointers left and right and two variables leftMax and rightMax to keep track of the maximum height encountered from the left and right respectively
// we move the pointers towards each other and calculate the trapped water based on the minimum of leftMax and rightMax
// if height[left] is less than or equal to height[right], we process the left pointer
#include <vector>
#include <algorithm>
class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int l = 0, r = n - 1;
        int leftMax = 0, rightMax = 0;
        int total = 0;

        while (l <= r) {
            if (height[l] <= height[r]) {
                // Process left side
                if (height[l] >= leftMax) {
                    leftMax = height[l];
                } else {
                    total += leftMax - height[l];
                }
                l++;
            } else {
                // Process right side
                if (height[r] >= rightMax) {
                    rightMax = height[r];
                } else {
                    total += rightMax - height[r];
                }
                r--;
            }
        }

        return total;
    }
};
// Problem Link : https://leetcode.com/problems/trapping-rain-water/description/

// the brute force approach will be for each element calculate the trapped water by finding the min from the maxleft and maxright height and substract it with the current height of the block if it is greater than 0 we add it to the result ?
// Dry run : 
// height = [0,1,0,2,1,0,1,3,2,1,2,1]
// At index 2 (height[2] = 0):
// leftMax = max(0,1,0) = 1
// rightMax = max(2,1,0,1,3,2,1,2,1) = 3
// min(1,3) - 0 = 1 → 1 unit trapped.
// At index 5 (height[5] = 0):
// leftMax = 2
// rightMax = 3
// min(2,3) - 0 = 2 → 2 units trapped.
// And so on…
// Code : 
// class Solution {
// public:
//     int trap(vector<int>& height) {
//         int n = height.size();
//         int water = 0;
        
//         for (int i = 0; i < n; i++) {
//             int leftMax = 0, rightMax = 0;

//             // find max to the left
//             for (int j = 0; j <= i; j++) {
//                 leftMax = max(leftMax, height[j]);
//             }

//             // find max to the right
//             for (int j = i; j < n; j++) {
//                 rightMax = max(rightMax, height[j]);
//             }

//             water += max(0, min(leftMax, rightMax) - height[i]);
//         }

//         return water;
//     }
// };
