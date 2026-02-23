#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:

// brute approach

    // vector<vector<int>> merge(vector<vector<int>>& intervals) 
    // {
    //     int n = intervals.size();
    //     sort(intervals.begin(), intervals.end());
    //     vector<vector<int>> ans;

    //     for(int i = 0; i < n; i++)
    //     {
    //         int start = intervals[i][0];
    //         int end = intervals[i][1];
    //         if(!ans.empty() && end <= ans.back()[1])
    //         {
    //             continue;
    //         }
    //         for(int j = i+1; j < n; j++)
    //         {
    //             if(intervals[j][0] <= end)
    //             {
    //                 end = max(end, intervals[j][1]);
    //             }
    //             else
    //             {
    //                 break;
    //             }
    //         }
    //         ans.push_back({start, end});
    //     }
    //     return ans;   
    // }

    // Optimal solution
    vector<vector<int>> merge(vector<vector<int>>& intervals) 
    {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;

        for(int i = 0; i < n; i++)
        {
           if(ans.empty() || intervals[i][0] > ans.back()[1])
           {
                ans.push_back(intervals[i]);
           }
           else
           {
                ans.back()[1] = max(ans.back()[1],intervals[i][1]);
           }
        }
        return ans;   
    }
};

int main() {
    Solution sol;

    // Example input
    vector<vector<int>> intervals = {{1,3}, {2,6}, {8,10}, {15,18}};

    // Call merge function
    vector<vector<int>> merged = sol.merge(intervals);

    // Print the merged intervals
    cout << "Merged Intervals:\n";
    for(const auto& interval : merged) {
        cout << "[" << interval[0] << ", " << interval[1] << "]\n";
    }

    return 0;
}
