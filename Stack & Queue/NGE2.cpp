class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) 
    {
        int n = nums.size();
        vector<int> res(n,-1);
        stack<int> st;
        for(int i = 2*n-1; i >= 0;i--)
        {
            int x = nums[i%n];
            while(!st.empty() && st.top() <= x) st.pop();

            if( i < n)
            {
                res[i] = st.empty() ? -1 : st.top();
            }
            st.push(x);
        }
        return res;
    }
};

// same as NGM 1 but the twist here is we are createing the two nums continuously hypothetically using using i % n

// class Solution {
// public:
//     vector<int> nextGreaterElements(vector<int>& nums) 
//     {
//         int n = nums.size();
//         vector<int> res;
//         for(int i = 0; i < nums.size();i++)
//         {
//             int j = i+1;
//             if(j == n) j = 0;

//             while(j != i)
//             {
//                 if(nums[i] < nums[j])
//                 {
//                     res.push_back(nums[j]);
//                     break;
//                 }
//                 j++;
//                 if(j == n) j = 0;
//             }

//             if(j == i)
//             {
//                 res.push_back(-1);
//             }
//         }
//         return res;
//     }
// };