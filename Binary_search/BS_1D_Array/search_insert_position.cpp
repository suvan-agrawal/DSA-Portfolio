class Solution {
public:
    int searchInsert(vector<int>& nums, int target) 
    {
        int n =  nums.size();
        int low = 0;
        int high = n-1;   
        int ans = 0;

        while(low <= high)
        {
            int mid = low + (high - low)/2;
            
            if(nums[mid] == target )
            {
                return mid;
            }
            else if(target < nums[mid])
            {
                high = mid-1;

            }
            else if(target > nums[mid])
            {
                ans = mid+1;
                low = mid+1;
            }
        } 
        return ans;
    }
};

// Thus will also work, as here we return the index if we got, and if not then its next index

//     int lowerBound(vector<int> &nums, int x)
//     {

//         int low = 0;
//         int n = nums.size();
//         int high = n-1;
//         int ans = n;

//         while(low <= high)
//         {
//             int mid = low + (high-low)/2;

//             if(nums[mid] >= x)
//             {
//                 ans = mid;
//                 high = mid -1;
//             }
//             else
//             {
//                 low = mid+1;
//             }
//         }
//     return ans;            
//     }
// };
