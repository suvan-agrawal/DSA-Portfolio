// class Solution {
// public:
//     int myAtoi(string s) 
//     {
//         if(s.length() == 0) return 0;
//         int i = 0;
//         while(i < s.length() && s[i] == ' ')
//         {
//             i++;
//         }    
//         s = s.substr(i);

//         int sign = 1;
//         long ans = 0;

//         if(s[0] == '-') sign = -1;

//         int MAX = INT_MAX ,MIN = INT_MIN;

//         i = (s[0] == '-' || s[0] == '+') ? 1 : 0;

//         while(i < s.length())
//         {
//             if(!isdigit(s[i])) return (int)(sign*ans);

//             ans = ans * 10 + s[i] - '0';  // inorder to get the real number as the s[i] will give me ACSI value and we need the original number so we will subtract it with the starting value means with the ASCI walue of 0;
//             if(sign == -1 && -1*ans < MIN) return MIN;
//             if(sign == 1 && ans > MAX) return MAX;
//             i++;
//         }
//         return (int)(sign*ans);
//     }
// };

// Recursive Function

#include<bits/stdc++.h>
using namespace std;

class Solution
{
    public:
        int myAtoi(string s) 
        {
            int sign = 1;
            long ans = 0;
            int i = 0;

            while(s[i] == ' ')
            {
                i++;
            }
            s = s.substr(i);
            if(s.length() == 0) return (int)(sign*ans);
            
            if(s[0] == '-') sign = -1;
            i = (s[0] == '-' || s[0] == '+') ? 1:0;

            return helper(s,i,sign,ans);
        }
    private:
        int helper(string &s, int i, int sign, long ans)
        {
            if( i >= s.length() || !isdigit(s[i]))  // isdigit() also cover the blank space so, no need to check the blank space again 
            {
                return (int)(sign*ans);
            }
            
            // reactive
            // ans = ans * 10 +(s[i]-'0');

            // if(sign == -1 && -1*ans < INT_MIN) return INT_MIN;
            // if(sign == 1 && ans > INT_MAX) return INT_MAX;

            // proactive now i can also make the ans to int;
            int digit = s[i] - '0';

            // Check if adding this digit would overflow
            if(ans > (long)INT_MAX/10 || (ans == (long)INT_MAX/10 && digit > INT_MAX%10))
            return (sign == 1) ? INT_MAX:INT_MIN;

            ans = ans * 10 + digit;

            return helper(s,i+1,sign,ans);
        }    
};
int main()
{
    Solution s;
    string str = "  212 hello";
    // string str = "hello";
    // string str = "-41 ";
    cout<<"Input: "<<str<<endl;
    cout<<"Output: "<<s.myAtoi(str)<<endl;
}
