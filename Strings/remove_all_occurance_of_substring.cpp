// class Solution {
// public:
//     string removeOccurrences(string s, string part) 
//     {
//         while(s.length() > 0 && s.find(part) < s.length())   //string.find(substring) it returns the index of first occurance of that sub string in string and if not found then it will return the non valid value which will be greater that string.length
//         {
//             s.erase(s.find(part),part.length());  // erase will delete the string from starting to end, here start fromm find return value and end at the length of part length
//         }
//         return s;
//     }
// };

// ------------------- like stack operation

// ----------- stack

        // string ans;
        // for(auto a:s)
        // {
        //     ans.push_back(a);

        //     if(ans.size() >= part.size() && ans.substr(ans.size()-part.size()) == part)
        //     {
        //         int x = part.size();
        //         while(x--)
        //         {
        //             ans.pop_back();
        //         }
        //     }
        // }
        // return ans;