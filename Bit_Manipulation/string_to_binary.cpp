#include <iostream>
#include <vector>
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
    string to_binary(int n) 
    {
        string res = "";
        if (n == 0) return "0";  // handle 0 case       
        while(n > 0)
        {
            if(n % 2 == 1) res += '1';
            else res += '0';
            n = n/2;
        }
            reverse(res.begin(),res.end());
            return res;
    }

};

int main() {
    Solution solution;
    string res = solution.to_binary(13);  
    cout<<res;

    return 0;
}