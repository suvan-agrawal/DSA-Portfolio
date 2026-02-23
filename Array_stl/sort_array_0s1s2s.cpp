// best optimal one

#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

void printvec(int n,vector<int> &arr)
{
    for (int i = 0; i < n; i++)
    {
      cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void sortArray(vector<int> arr,int n)
{
    int low = 0, medium = 0, high = n-1; 
    while (medium <= high)
    {
        if(arr[medium] == 0)
        {
            swap(arr[low],arr[medium]);
            low++;
            medium++;
        }
        else if(arr[medium] == 1)
        {
            medium++;
        }
        else{
            swap(arr[medium],arr[high]);
            high--;
        }
    } 
    printvec(n,arr);
}    

int main() {

    vector<int> nums = {0,0,1,0,1,2,1,0,2,2,1,2,0};                     
    sortArray(nums,nums.size());
    return 0;
}
