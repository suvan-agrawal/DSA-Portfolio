// // my Algo but it is brute with O(n^2) complexity

// arr[] = [102,4,100,1,101,3,2,1,1]

// 1. initialize hash map to store the key =  possible array sequence and in value the length of that array
// 2. pointer to compare first point to the first element then where it found next consecutive of that element then it will point that
// 3. for loop from start
// 4. compare the fisrt element from the array with the pointer element 
// 5. if the difference between them is 1 then store the pointer element to the array and that array will store in that hash map
// 6 remove the pointer element from the array
// 7. now point to the element which we found with the difference of 1 with previous pointer element
// 8. when no consecutive element found of the sequence it means its the last one then store that in that array and change pointer to first element in the array 
// 9. again loop from start of the array step 3
// 10. at last the sequence array will be found and the value of it will be its length
// 11. the array with max length will pick up and that will be the longest consecutive sequence but before returning it will be sorted
// note insted fo removing i used visited or not to maintaint he data intigrity

// #include <iostream>
// #include <vector>
// #include <unordered_map>
// #include <algorithm>
// using namespace std;

// vector<int> longestConsecutiveCustom(vector<int> arr) {
//     unordered_map<int, vector<int>> sequences;  // key: sequence start, value: the sequence
//     vector<int> temp;
//     int n = arr.size();

//     // Use a visited array to avoid processing same element again
//     vector<bool> visited(n, false);

//     for (int i = 0; i < n; i++) {
//         if (visited[i]) continue;

//         temp.clear();
//         int current = arr[i];
//         temp.push_back(current);
//         visited[i] = true;

//         bool found = true;
//         while (found) {
//             found = false;
//             for (int j = 0; j < n; j++) {
//                 if (!visited[j] && arr[j] == current + 1) {
//                     current = arr[j];
//                     temp.push_back(current);
//                     visited[j] = true;
//                     found = true;
//                     break;
//                 }
//             }
//         }

//         // Store this sequence with its starting number
//         sequences[temp[0]] = temp;
//     }

//     // Find the sequence with the maximum length
//     vector<int> result;
//     int maxLen = 0;
//     for (auto& it : sequences) {
//         if (it.second.size() > maxLen) {
//             maxLen = it.second.size();
//             result = it.second;
//         }
//     }

//     // Sort the final result to ensure it's in order
//     sort(result.begin(), result.end());
//     return result;
// }

// int main() {
//     vector<int> arr = {102, 4, 100, 1, 101, 3, 2, 1, 1};
//     vector<int> result = longestConsecutiveCustom(arr);

//     cout << "Longest Consecutive Sequence: ";
//     for (int num : result)
//         cout << num << " ";
//     cout << endl;

//     return 0;
// }


// // stiver
// // brute force approach

// int longest = 1;
// for (int i = 0; i < n; i++)
// {
//     x = arr[i];
//     cnt = 1;

//     while(leanersearch(arr,x+1) == true)
//     {
//         x = x+1;
//         cnt = cnt+1;

//     }
// }


// //  better solution

// #include <iostream>
// #include <vector>
// #include <unordered_map>
// #include <algorithm>
// #include <climits>
// using namespace std;

// int longestSuccessiveElement(vector<int>&nums)
// {
//     if(nums.size() == 0) return 0;
//     sort(nums.begin(),nums.end());

//     int n = nums.size();
//     int lastSmaller = INT_MIN;
//     int cnt = 0;
//     int longest = 1;

//     for (int i = 0; i < n; i++)
//     {
//         if(nums[i] - 1 == lastSmaller)
//         {
//             cnt += 1;
//             lastSmaller = nums[i];
//         }
//         else if(lastSmaller != nums[i])
//         {
//             cnt = 1;
//             lastSmaller = nums[i];;
//         }
//         longest = max(longest,cnt);
//     }
//     return longest;
// }

// int main() {
//     vector<int> arr = {102, 4, 100, 1, 101, 3, 2, 1, 1};
//     int result = longestSuccessiveElement(arr);

//     cout << "Longest Consecutive Sequence: "<<result;
//     return 0;
// }

// // Optimal Solution

#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>
#include <climits>
using namespace std;

int longestSuccessiveElement(vector<int>&nums)
{
    int n = nums.size();
    if(n == 0) return 0;
    int longest = 1;
    unordered_set<int> st;

    for (int i = 0; i < n; i++)
    {
        st.insert(nums[i]);
    }

    for (auto it : st)
    {
        if(st.find(it-1) == st.end())
        {
            int cnt = 1;    
            int x = it;
        
        while(st.find(x+1) != st.end())
            {
                x = x + 1;
                cnt = cnt + 1;
            }
            longest = max(longest,cnt);
        }
    }
    return longest;
}

int main() {
    vector<int> arr = {102, 4, 100, 1, 101, 3, 2, 1, 1};
    int result = longestSuccessiveElement(arr);

    cout << "Longest Consecutive Sequence: "<<result;
    return 0;
}
