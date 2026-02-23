#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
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
    float to_decimal(string bin) 
    {
        int n = bin.size();
        reverse(bin.begin(),bin.end());
        float res = 0;

        for(int i = 0; i < n; i++)
        {
            if(bin[i] == '1')
            res += pow(2,i);     
        }
        return res;
    }

};

int main() {
    Solution solution;
    float res = solution.to_decimal("1101");  
    cout<<res;

    return 0;
}