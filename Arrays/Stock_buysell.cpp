// I think this is the classic solution in O(N) time and O(1) space complexity. We can keep track of the minimum price we have seen so far and the maximum profit we can make by selling at the current price. We iterate through the array of prices and update the minimum price and maximum profit accordingly. Finally, we return the maximum profit we can make.
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = INT_MIN;
        for(int i=0 ; i<prices.size() ; i++){
            minPrice = min(minPrice , prices[i]);
            maxProfit = max(maxProfit , prices[i] - minPrice);
        }
        return maxProfit;
    }
};