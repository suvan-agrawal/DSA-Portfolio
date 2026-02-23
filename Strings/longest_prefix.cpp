#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) 
    {
        if(strs.empty()) return "";

        string prefix = "";

        // find the minimum length element;
        int minLen = strs[0].size();
        for(int i = 1; i < strs.size(); i++)
        {
           minLen = min(minLen,(int)strs[i].size()); 
        }

        //
        for (int i = 0; i < minLen; i++)
        {
           char ch = strs[0][i];   // here we have taken the the first element thats why there is n need to consider the 0th element in next loop
           
           for (int j = 1; j < strs.size(); j++)
           {
                if(strs[j][i] != ch) return prefix;
           }
           prefix.push_back(ch);
        }
        return prefix;     
    }
};

int main() {
    Solution sol;
    // vector<string> strs = {"flower", "flow", "flight"};
    // vector<string> strs = {"dog", "racecar", "car"};
    // vector<string> strs = {"test", "test", "test"};
    // vector<string> strs = {"alone"};
    // vector<string> strs = {};
    // vector<string> strs = {"", "abc", "ab"};
    // vector<string> strs = {"cir", "car"};
    vector<string> strs = {"interview", "internet", "internal", "interval"};


    string result = sol.longestCommonPrefix(strs);

    cout << "Longest Common Prefix: " << result << endl;

    return 0;
}
