class Solution {
public:
    string removeKdigits(string num, int k) {
        string result;
        stack<char> st;

        if (k == num.size()) {
            return "0";
        }

        for (char ch : num) {
            while (!st.empty() && k > 0 && st.top() > ch) {
                st.pop();
                k--;
            }
            st.push(ch);
        }

        // if we still need to remove digits, remove from the end
        while (!st.empty() && k > 0) {
            st.pop();
            k--;
        }

        // build result from stack
        while (!st.empty()) {
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(), result.end());

        // trim leading zeros
        int i = 0;
        while (i < result.size() && result[i] == '0') {
            i++;
        }
        result = result.substr(i);

        // handle case when all digits were removed or zeros
        return result.empty() ? "0" : result;
    }
};
