// So the logic behind this code is that  :
// 1. first we will append the intervals which do not overlap with the newInterval and are before it.
// 2. then we will merge the intervals which are overlapping with the newInterval and update the newInterval accordingly.
// 3 . the merging happens as the start = min(start of newInterval, start of current interval) and end = max(end of newInterval, end of current interval).
// 4. then we will append the merged newInterval to the answer.
// 5. and if there are any intervals left which are after the newInterval then we will append them to the answer as well.
class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        
        vector<vector<int>> ans;

        int i = 0;
        int n = intervals.size();

        // 1. Add all intervals before newInterval
        while(i < n && intervals[i][1] < newInterval[0]) {
            ans.push_back(intervals[i]);
            i++;
        }

        // 2. Merge overlapping intervals
        while(i < n && intervals[i][0] <= newInterval[1]) {

            newInterval[0] = min(newInterval[0], intervals[i][0]);
            newInterval[1] = max(newInterval[1], intervals[i][1]);

            i++;
        }

        ans.push_back(newInterval);

        // 3. Add remaining intervals
        while(i < n) {
            ans.push_back(intervals[i]);
            i++;
        }

        return ans;
    }
};