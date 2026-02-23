// recursive
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    const long long MOD = 1000000007;

    long long modPow(long long base, long long exp)
    {
            if(exp == 0) return 1;
            if(exp % 2 == 0) 
            {
                return modPow((base*base) % MOD ,exp/2);
            }
            else
            {
                return (base * modPow(base,exp-1)) % MOD;
            }
    }

    int countGoodNumbers(long long n) 
    {
        long long even = (n+1) / 2;  // n is 1e15 so use long long
        long long odd = n/2;

        long long ans = modPow(5,even) * modPow(4,odd) % MOD;   
    
        return (int)ans;
    }
};

int main() {
    Solution sol;

    // Test cases
    cout << "n = 1  -> " << sol.countGoodNumbers(1) << endl;   // 5
    cout << "n = 2  -> " << sol.countGoodNumbers(2) << endl;   // 20
    cout << "n = 4  -> " << sol.countGoodNumbers(4) << endl;   // 400
    cout << "n = 50 -> " << sol.countGoodNumbers(50) << endl;  // large number
    cout << "n = 1e6 -> " << sol.countGoodNumbers(1000000) << endl; // big test
    // You can also test extremely large n like 1e15

    return 0;
}






// class Solution {
// public:
//     const long long MOD = 1000000007;

//     long long modPow(long long base, long long exp)
//     {
//         long long res = 1.0;
//         while(exp > 0)
//         {
//             if(exp % 2 == 0)
//             {
//                 base = base * base % MOD;
//                 exp = exp/2;
//             }
//             else if(exp % 2 == 1)
//             {
//                 res = res * base  % MOD;
//                 exp = exp-1;
//             }
//         }
//         return res;
//     }

//     int countGoodNumbers(long long n) 
//     {
//         long long even = (n+1) / 2;  // n is 1e15 so use long long
//         long long odd = n/2;

//         long long ans = modPow(5,even) * modPow(4,odd) % MOD;   
    
//         return (int)ans;
//     }
// };

