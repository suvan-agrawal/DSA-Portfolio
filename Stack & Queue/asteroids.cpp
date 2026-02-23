class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st; // stack to keep track of surviving asteroids

        // Iterate through each asteroid
        for (int a : asteroids) {
            bool destroyed = false; // flag to check if current asteroid is destroyed

            // Collision occurs only if:
            // 1. There is something in the stack
            // 2. The top of the stack is moving right (positive)
            // 3. The current asteroid is moving left (negative)
            while (!st.empty() && st.top() > 0 && a < 0) {
                if (abs(a) > st.top()) {
                    // Current asteroid is bigger than stack top asteroid
                    // → destroy the stack top asteroid
                    st.pop();
                    // Continue checking collision with the next stack asteroid
                    continue;
                } else if (abs(a) == st.top()) {
                    // Both asteroids are equal in size
                    // → both get destroyed
                    st.pop();
                    destroyed = true; // current asteroid also destroyed
                    break;
                } else {
                    // Stack asteroid is bigger
                    // → current asteroid gets destroyed
                    destroyed = true;
                    break;
                }
            }

            // If current asteroid survived, push it onto the stack
            if (!destroyed) {
                st.push(a);
            }
        }

        // Convert stack into a vector (stack has elements in reverse order)
        vector<int> result;
        while (!st.empty()) {
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(), result.end()); // restore original order

        return result;
    }
};
