class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int totalSum = accumulate(cardPoints.begin() , cardPoints.end() , 0);
        int n = cardPoints.size();
        if(k==n){
            return totalSum;
        }
        int windowSize = n-k;
        int currSum = 0;
        for(int i=0 ; i<windowSize ; i++) currSum += cardPoints[i];
            int minWindowSum = currSum;
            // let us slide the window 
            for(int i = windowSize ; i<n ; i++){
                currSum += cardPoints[i] - cardPoints[i-windowSize];
                minWindowSum = min(minWindowSum , currSum);
            }
        
        return totalSum - minWindowSum;
    }
};
// approach is like that we will take the total sum at first and then find the min sum of the window and subtract to get the maximum sum
