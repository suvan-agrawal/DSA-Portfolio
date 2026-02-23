// class Solution {
// public:
//     bool isValid(string s) 
//     {
//         unordered_map<char,char> mpp;
//         mpp['('] = ')';
//         mpp['['] = ']';
//         mpp['{'] = '}';
//         stack<char> st;
//         for(int i=0 ; i < s.length() ; i++)
//         {
//             if(s[i] == '(' || s[i] == '{' || s[i] == '[')
//             st.push(s[i]);
//             else 
//             {
//                 if(st.empty()) return false;
//                 char tpp = st.top();
//                 st.pop();
//                 if(mpp[tpp] != s[i])
//                 {
//                     return false;
//                 }
//             }
//         }
//         return st.empty();
//         return true;
//     }
// };