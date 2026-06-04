// leetcode 2149. Rearrange Array Elements by Sign
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,0);
        int posIndex = 0;
        int negIndex = 1;
        for(int i = 0 ; i<nums.size() ; i++){
            if(nums[i]>0){
                ans[posIndex] = nums[i];
                posIndex = posIndex+2;
            }
            else{
                ans[negIndex] = nums[i];
                negIndex+=2;
            }
        }
        return ans;
    }
};