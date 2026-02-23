#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <string>
#include <stack>
#include <queue>
#include <deque>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int divide(int dividend,int divisor) 
    {

    //  Brute Force Approach

    //   int sum = 0;
    //   int count = 0;

    //   while(sum+divisor <= dividend)
    //   {
    //     count += 1;
    //     sum = sum+divisor;
    //   }
    //   return count;
    
    // Optimal Solution

        
    // if(dividend == divisor) return 1;

    // bool sign = (dividend >= 0) == (divisor >= 0);  // true if same sign

    // long n = abs((long)dividend);
    // long d = abs((long)divisor);
    // long quotient = 0;
    
    // while(n >= d) {
    //     int count = 0;
    //     while(n >= (d << (count + 1))) {
    //         count++;
    //     }
    //     quotient += 1L << count;
    //     n -= d << count;
    // }

    // if(quotient > INT_MAX) return sign ? INT_MAX : INT_MIN;
    // return sign ? quotient : -quotient;


    // if(dividend == divisor) return 1;

    // bool sign = (dividend >= 0) == (divisor >= 0);
    // long n = abs(long(dividend));
    // long d = abs(long(divisor));
    // long quotient = 0;

    // while(n >= d)
    // {
    //     int count = 0;
    //     while(n >= d << (count+1)) // this loop will find the best near 2 to the power after multipy which is near to n     it means d * 2 to the power count+1
    //     {
    //         count += 1;
    //     }
    //     quotient += 1L << count;   // 1L means the long integer literal value 1.    it means 2 to the power count
    //     n -= d << count;           // n - d*2 to the pow count
    // }
    // if(quotient > INT_MAX) return sign ? INT_MAX : INT_MIN;  // case handle
    // return sign ? quotient : -quotient;                      // normmal sigh check

    if(dividend == divisor) return 1;
    
    bool sign  = (dividend > 0) == (divisor > 0);

    long n = abs(long(dividend));
    long d = abs(long(divisor));
    long quotient = 0;

    while(n >= d)
    {
        int count = 0;
        while(n >= d << (count+1))
        {
            count++;
        }
        quotient = 1L << count;
        n -= d << count;
    }

    if(quotient > INT_MAX) return sign ? INT_MAX : INT_MIN;
    return sign ? quotient:-quotient;
    }
};

int main() {
    Solution solution;
    int res = solution.divide(43,5);  
    cout<<res;

    return 0;
}



