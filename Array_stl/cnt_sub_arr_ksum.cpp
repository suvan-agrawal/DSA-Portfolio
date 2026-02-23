// // my algo and better approach

// class Solution {
// public:
//     int subarraySum(vector<int>& nums, int k) 
//     {
//         int cnt = 0;
//         int res = 0;
//         int n = nums.size();
//         for(int j = 0; j < n; j++)
//         {
//             res = 0;
//             for(int i = j; i < n; i++)
//             {
//                 res = res + nums[i];
//                 if(res == k)
//                 {
//                     cnt++;
//                 }
//             }
//         }   
//         return cnt;
//     }
// };

// Optimal Solution

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) 
    {
        map<int,int> mpp;
        mpp[0] = 1;
        int presum = 0, cnt = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            presum += nums[i];
            int remove = presum - k;
            cnt += mpp[remove];
            mpp[presum] += 1
        }
    return cnt; 
    }
};