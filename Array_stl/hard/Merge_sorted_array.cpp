#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// class Solution {
// public:

// Brute Force Approach

    // void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) 
    // {
    //     for (int i = 0; i < n; i++) {
    //         nums1[m + i] = nums2[i];
    //     }
    //     sort(nums1.begin(), nums1.end());
    // }

// Better Approach

    // void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) 
    // {

    
    // }

// Optimal Solution (gap method)
// its correct but only if we want both sorted in different arrays not a single output array
// class Solution {
//     private:
//     void swapIfGreater(long long arr1[], long long arr2[],int ind1,int ind2)
//     {
//         if(arr1[ind1] > arr2[ind2])
//         swap(arr1[ind1],arr2[ind2]);
//     }
// public:
//     void merge(long long arr1[],long long arr2[], int n,int m) 
//     {   
//         int len = (n+m);
//         int gap = (len/2) + (len%2);

//         while(gap > 0)
//         {
//             int left = 0;
//             int right = left+gap;

//             while (right < len)
//             {
//                 // arr1 and arr2
//                 if(left < n && right >= n)
//                 {
//                     swapIfGreater(arr1,arr2,left,right-n);
//                 }
//                 // arr2 and arr2
//                 else if(left >= n)
//                 {
//                     swapIfGreater(arr2,arr2,left-n,right-n);                    
//                 }
//                 // arr1 and arr1
//                 else
//                 {
//                     swapIfGreater(arr1,arr1,left,right);
//                 }
//                 left++,right++;
//             }
//             if(gap == 1) break;
//             gap = (gap/2) + (gap%2);
//         }
//     }
// };

// best optimal solution

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1;
        int j = n - 1;
        int k = m + n - 1;
        
        while (j >= 0) {
            if (i >= 0 && nums1[i] > nums2[j]) {
                nums1[k--] = nums1[i--];
            } else {
                nums1[k--] = nums2[j--];
            }
        }
    }
};

int main() {
    Solution sol;

    vector<int> nums1 = {1, 3, 5, 0, 0, 0};  // m = 3, n = 3
    vector<int> nums2 = {2, 4, 6};

    int m = 3, n = 3;

    sol.merge(nums1, m, nums2, n);

    cout << "Merged array: ";
    for (int num : nums1) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
