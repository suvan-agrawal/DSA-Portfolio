class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        // decelare a hash table and store the element and freq of both of the arrays
        unordered_map<int,int> mpp;
        for(int i=0 ; i<nums1.size() ;i++){
            mpp[nums1[i]]++;
        }
        for(int i=0 ; i<nums2.size() ;i++){
            mpp[nums2[i]]++;
        }
        int min_element = INT_MAX;
        for(auto it:mpp){
            if(it.second>1){
                min_element = min(min_element , it.first);
            }
        }
        if(min_element==INT_MAX) return -1;
        return min_element;
    }
};
// this is the solution of the problem where we have to find the minimum common element in two arrays. we can use a hash table to store the frequency of the elements in both of the arrays. then we can iterate through the hash table and find the minimum element which has frequency greater than 1. if we don't find any element with frequency greater than 1, then we can return -1.

// but in this questions the arrays are already sorted so we can use two pointer concept to solve this problem. we can use one pointer to keep track of the current element in the first array and another pointer to keep track of the current element in the second array. if the current element in the first array is equal to the current element in the second array, then we can return that element as it is the minimum common element. if the current element in the first array is less than the current element in the second array, then we can move the pointer of the first array to the next element. if the current element in the first array is greater than the current element in the second array, then we can move the pointer of the second array to the next element. if we reach the end of either of the arrays, then we can return -1 as there is no common element.
class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        // sicne the both arrays are sorted
        int i = 0;
        int j = 0;
        int ans = INT_MAX;
        while(i<nums1.size() && j<nums2.size()){
            if(nums1[i]==nums2[j]) ans = min(ans,nums1[i]);
            if(nums1[i]>nums2[j]) j++;
            else i++;
        }
        if(ans==INT_MAX) return -1;
        return ans;
    }
};