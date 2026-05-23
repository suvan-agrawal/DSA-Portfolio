// Explanation : 
// As the both arrays are permuation of each other, each number will appear only once in both arrays , SO the approach s that if a number freq is 2 then it had appreaded in both the arrays so we can increament the common count by 1 and push the common count in the result array at each index. we can use a hash map to store the frequency of each number in both the arrays and check if the frequency is 2 then we can increment the common count by 1 and push the common count in the result array at each index.
class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n = A.size();
        vector<int> C;
        unordered_map<int,int> mpp;
        int common = 0;
        for(int i=0 ; i<n ; i++){
            mpp[A[i]]++;
            if(mpp[A[i]]==2){
                common++;
            }
            mpp[B[i]]++;
            if(mpp[B[i]]==2){
                common++;
            }
            C.push_back(common);
        }
        
        return C;
    }
};