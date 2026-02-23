// there is the code in which k baskets are given and in one basket only one type of fruit is there
// in this question we have taken 2 baskets but it can be like k baskets also
class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> fruitCount; // Map to store the count of each fruit type
        int left = 0, right = 0; // Window pointers
        int maxFruits = 0; // Maximum fruits that can be collected

        while (right < fruits.size()) {
            // Include the current fruit in the window
            fruitCount[fruits[right]]++;

            // If there are more than 2 types of fruits, shrink the window from the left
            while (fruitCount.size() > 2) {
                fruitCount[fruits[left]]--;
                if (fruitCount[fruits[left]] == 0) {
                    fruitCount.erase(fruits[left]); // Remove fruit type if count is zero
                }
                left++; // Move left pointer to the right
            }

            // Update maximum fruits collected in the current valid window
            maxFruits = max(maxFruits, right - left + 1);
            right++; // Expand the window by moving right pointer
        }

        return maxFruits; // Return the maximum fruits that can be collected
    }
};