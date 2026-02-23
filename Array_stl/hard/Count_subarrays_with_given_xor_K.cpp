#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    
};

int main() {
    Solution sol;
    vector<int> arr = {15, -2, 2, -8, 1, 7, 10, 23};

    int result = sol.maxLen(arr);

    cout << "Length of the longest subarray with sum 0 is: " << result << endl;

    return 0;
}
