// this code can also be done using the hash table but the time complexity of that approach will be O(n) and space complexity will be O(n) as well but in this approach the time complexity is O(nlogn) and space complexity is O(1) as we are sorting the array in place and not using any extra space for counting the frequency of elements.
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        sort(nums.begin(), nums.end());

        int count = 1;
        int n = nums.size();

        for(int i = 1; i < n; i++) {

            if(nums[i] == nums[i-1]) {
                count++;
            }
            else {
                count = 1;
            }

            if(count > n/2) {
                return nums[i];
            }
        }

        return nums[0];
    }
};