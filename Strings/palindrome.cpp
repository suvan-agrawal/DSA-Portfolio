// #include<iostream>
// #include<string>
// #include<algorithm>
// using namespace std;

// int main()
// {
//     string str = "soham";
//     string temp = str;

//     reverse(str.begin(),str.end());
//     if(str == temp)
//     {
//         cout<<"It is a palindrome";
//     }
//     else
//     {
//         cout<<"It is not palindrome";
//     }

// }


class Solution {
public:

    bool isAlphaNumeric(char ch)
    {
        // if(ch >= '0' && ch <= '9')
        // {
        //     return true;
        // }
        // if(tolower(ch) >= 'a' && tolower(ch) <= 'z')
        // {
        //     return true;
        // }
        // return false;

        return isalnum(ch);
    }

    bool isPalindrome(string s) 
    {
        int st = 0;
        int end = s.length()-1;

        while(st < end)
        {
            
        if(!isAlphaNumeric(s[st]))
        {
            st++; 
            continue;
        }
        if(!isAlphaNumeric(s[end])) 
        {
            end--; 
            continue;
        }

            if(tolower(s[st]) != tolower(s[end]))
            {
                return false;
            }
            st++;
            end--;
        }
        return true;
    }
};