// class Solution {
// public:
//     double myPow(double x, int n) 
//     {   
//         double ans = 1.0;
//         long long nn = n;
//         if(n < 0) nn = -1*nn;

//         while(nn)
//         {
//             if(nn % 2)
//             {
//                 ans = ans * x;
//                 nn = nn-1;
//             }
//             else
//             {
//                 x = x * x;
//                 nn = nn/2;
//             }
//         }

//         if(n < 0 ) ans = (double)(1.0)/(double)(ans);
//         return ans;
//     }
// };


// // Recursive

// class Solution {
// public:
//     double myPow(double x, int n) 
//     {   
//         double ans = 1.0;
//         long long nn = n;
//         if(n < 0) nn = -1*nn;

//         ans = helper(x,nn,ans);

//         if(n < 0 ) ans = (double)(1.0)/(double)(ans);
//         return ans;
//     }
// private:
//     double helper(double x, long long nn,double ans)
//     {
//         if(!nn)   // not positive means zero means empty
//         {
//             return ans;
//         }

//         if(nn % 2)
//         {
//             ans = ans * x;
//             nn = nn-1;
//         }
//         else
//         {
//             x = x * x;
//             nn = nn/2;
//         }
//         return helper(x,nn,ans);
//     }    
// };

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) 
    {   
        long long nn = n;
        if(n < 0) nn = -1*nn;

        double ans = helper(x,nn);

        if(n < 0 ) ans = (double)(1.0)/(double)(ans);
        return ans;
    }
private:
    double helper(double x, long long nn)
    {
        if(!nn)   // not positive means zero means empty
        {
            return 1.0;
        }
        if(nn % 2) return x * helper(x,nn-1);
        return helper(x*x,nn/2);
    }    
};

int main() {
    Solution sol;

    cout << "2^10 = " << sol.myPow(2.0, 10) << endl;   // 1024
    cout << "2^-3 = " << sol.myPow(2.0, -3) << endl;   // 0.125
    cout << "3^0 = " << sol.myPow(3.0, 0) << endl;     // 1
    cout << "5^5 = " << sol.myPow(5.0, 5) << endl;     // 3125
    cout << "0.5^4 = " << sol.myPow(0.5, 4) << endl;   // 0.0625

    return 0;
}