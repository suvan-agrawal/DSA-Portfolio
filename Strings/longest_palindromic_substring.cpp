#include<iostream>
using namespace std;


class Solution{
    public:
        string longestPalindrome(string s)
        {   
            if(s.empty()) return "";

            int n = s.size();
            int maxlen = 0;
            int start = 0;


            for(int i = 0; i < n; i++)
            {
                 int len1 = expand(s,i,i,n); // Odd
                 int len2 = expand(s,i,i+1,n); // Even
                 len =  max(len1,len2);

                 if(len > maxlen)
                 {
                    maxlen = len;
                    start = i -(maxlen-1)/2;
                 }
            }
            return s.substr(start,maxlen);
        }
    private:
        int expand(string s,int left,int right,int n)
        {
            while(left >= 0 && right <= n && s[left] == s[right])
            {
                left--;
                right++;
            }
            return right-left-1;
        }    
};