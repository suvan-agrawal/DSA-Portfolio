class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) 
    {
        int n =  nums.size();
        int low = 0;
        int high = n-1;   
        int ceil = -1;
        int floor = -1;

         while(low <= high)
        {
            int mid = low + (high-low)/2;

            if(nums[mid] >= x)
            {
                ceil = mid;
                high = mid -1;
            }
            else
            {
                floor = mid;
                low = mid+1;
            }
        }

        int floorVal = (floor != -1) ? nums[floor] : -1;
        int ceilVal = (ceil != -1) ? nums[ceil] : -1;

        return {floorVal, ceilVal};
    }
};
