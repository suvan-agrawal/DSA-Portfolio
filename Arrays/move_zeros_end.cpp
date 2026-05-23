// simple solution move all non-zero elements at first in there relative order first and then acc to the count value append the 0 at the end of the array. we can use two pointer concept to solve this problem. we can use one pointer to keep track of the current element and another pointer to keep track of the next element. if the current element is not equal to 0, then we can move the next element to the current element and increment the current pointer. at the end, we can append the 0 at the end of the array according to the count value.
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int count = 0;
        int pos = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) count++;
            else{
                nums[pos]=nums[i];
                pos++;
            }   
        }
        while(count>0){
            nums[pos] = 0;
            pos++;
            count--;
        }
    }
};