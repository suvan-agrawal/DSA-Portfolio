// we have to remove the duplicate elements from the sorted array and return the new length of the array after removing the duplicates. we have to do this in place without using any extra space. we can use two pointer concept to solve this problem. we can use one pointer to keep track of the current element and another pointer to keep track of the next element. if the current element is not equal to the next element, then we can move the next element to the current element and increment the current pointer. at the end, we can return the length of the array which is equal to the current pointer + 1.
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // two pointer concept
        int i = 0;
        for(int j=1 ; j<nums.size(); j++){
            if(nums[i]!=nums[j]){
                nums[i+1] = nums[j];
                i++;
            }
        }
        return (i+1);
    }
};