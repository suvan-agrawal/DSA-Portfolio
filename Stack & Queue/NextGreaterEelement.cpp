// NGE
// Monotonic stack means when we are storing the element in stack in specific order. eg asc, desc, or any other order.

// Optimal
// Light pole 
//   |
// | |
// |||
// |||
// after 3 the man can see only 4 not in between small element
// as in question i have to get the element in right side which is first greater, so it means for output we should know the elements of right side of that element.
// so, here we will store the element in stack from right side till i get the element which i needed to compare with, when i get the element then we will gonna pop the element from the stack till we get the grreater element from that
// once get it will be its ans, them store that element too, then go in more left and do the same thing for other  element too is there is nothing in the stack store -1 there so if there is no greater element in right side of the required element it will should return -1

class Solution
{
    public:
        vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) 
        {
            unordered_map<int,int> nge;
            stack<int> st;

            for(int i = nums2.size()-1; i >= 0; i--)
            {
                int x = nums2[i];

                while(!st.empty() && st.top() <= x) st.pop();

                nge[x] = st.empty() ? -1 : st.top();
                st.push(x);
            }

        for(int i=0;i<nums1.size();i++)
        {   
            nums1[i]=nge[nums1[i]];                     
        }
        return nums1;  
        }
};


// brute

// class Solution {
// public:
//     vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) 
//     {
//         vector<int> res;

//         for(int i=0;i<nums1.size();i++)
//         {
//             int ans = -1; // default no greater element
            
//             for(int j = 0;j<nums2.size();j++)
//             {
//                 if(nums1[i] == nums2[j])
//                 {
//                     for(int k = j+1; k < nums2.size(); k++)
//                     {
//                         if(nums2[k] > nums2[j])
//                         {
//                             ans = nums2[k];
//                             break;
//                         }
//                     }
//                     break;   
//                 }
//             }
//             res.push_back(ans);
//         }
//         return res;
//     }
// };



// class Solution {
// public:
//     vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
//         unordered_map<int,int> nge;   // value -> next greater value
//         stack<int> st;                // monotonic decreasing stack (top is the nearest greater candidate)

//         // Build next-greater map for every element in nums2 (from right to left)
//         for (int i = (int)nums2.size() - 1; i >= 0; --i) {
//             int x = nums2[i];

//             // Pop all elements ≤ current x (they can't be next greater for anything to the left)
//             while (!st.empty() && st.top() <= x) st.pop();

//             // If stack has something, that's the next greater; otherwise, -1
//             nge[x] = st.empty() ? -1 : st.top();

//             // Current element becomes a candidate for elements further left
//             st.push(x);
//         }

//         // Answer queries in nums1 using the precomputed map
//         for(int i=0;i<nums1.size();i++)
//         {   
//             nums1[i]=nge[nums1[i]];                     
//         }
//         return nums1;  
//         }
// };



// class Solution {
// public:
//     vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) 
//     {
//         vector<int> res;

//         for(int i=0;i<nums1.size();i++)
//         {
//             int ans = -1; // default no greater element
            
//             for(int j = 0;j<nums2.size();j++)
//             {
//                 if(nums1[i] == nums2[j])
//                 {
//                     for(int k = j+1; k < nums2.size(); k++)
//                     {
//                         if(nums2[k] > nums2[j])
//                         {
//                             ans = nums2[k];
//                             break;
//                         }
//                     }
//                     break;   
//                 }
//             }
//             res.push_back(ans);
//         }
//         return res;
//     }
// };