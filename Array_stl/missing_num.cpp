#include<iostream>
#include<vector>
#include<algorithm>
#include<bits\stdc++.h>
using namespace std;

void printarr(int n,int arr[])
{
    for (int i = 0; i < n; i++)
    {
      cout<<arr[i]<<" ";
    }
    cout<<endl;
}

// int missingNum(int arr[],int n)
// {int flag;
//     for (int i = 1; i <= n; i++)
//     {
//         flag = 0;
//         for (int k = 0; k < n-1; k++)
//         {
//             if(arr[k] == i){
//                 flag = 1;
//                 break;
//             }
//         }
//         if(flag == 0){
//             return i;
//         }  
//     } 
// }


// using hashing
// int missingNum(int arr[],int n)
// {
//     int hash[n+1] = {0};

//     for (int i = 0; i < n-1; i++)
//     {
//         hash[arr[i]] = 1;
//     }
//     for (int j = 1; j <= n  ; j++)
//     {
//         if(hash[j] == 0)
//         return j;
//     } 
// }

// optimal
// int missingNum(int arr[],int n)
// {
//     int cal = 0;
//     int sum = (n*(n+1)/2);
//     // cout<<sum<<endl;
//     for (int i = 0; i < n-1; i++)
//     {
//         cal = arr[i]+cal;
//         // cout<<cal<<endl;
//     }
//     return (sum-cal);
// }
// XOR

// int missingNum(int arr[],int N)
// {
// int xor1 = 0;
// int xor2 = 0;
// int n = N-1;

// for (int i = 0; i < n; i++)
// {
//         xor2 = xor2 ^ arr[i];           
//         xor1 = xor1 ^ i+1;
// }
// xor1 = xor1 ^ N;
// return xor1 ^ xor2;          

// // if input is 5
// // 1 2 3 4 
// // xor1 = 1^2^3^4^5
// // xor2 = 1^2^3^4
// // in result it will give zero for all as they are same but in case of 5 the 0^5 is 5 so it will return 5
 
// }

// consecutive 1 (continuesly max no of one in array thats all we have to find here)

// int consecutiveOne(int arr[], int N)
// {
//     int maxi =0;
//     int count = 0;
//     for (int i = 0; i < N; i++)
//     {
//         if(arr[i] == 1)
//         {
//             count++;
//             maxi = max(maxi,count);
//         }
//         else 
//         {
//             count = 0;
//         }
//     }
//     return maxi;
    
// }

// int consecutiveOne(int arr[], int N)
// {
//     vector<int>temp;
//     int count = 0;
//     for (int i = 0; i < N; i++)
//     {
//         if(arr[i] == 1)
//         {
//             count++;
//         }
//         else 
//         {
//             temp.push_back(count);
//             count = 0;
//         }
//     }
//     temp.push_back(count);
//     int max = *max_element(temp.begin(),temp.end());
//     return max;
    
// }



// find the numbetr which is apearing once while others are appearing twice

int onceAppear(int arr[],int N)
{
    int xor1 = 0;
    for (int i = 0; i < N; i++)
    {
        xor1 = xor1 ^ arr[i];
    }

    return xor1;
    
}




int main()
{
    int n;
    cout<<"Enter the size of the array:"<<endl;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];        
    }
    // for (int i = 0; i < n-1; i++)
    // {
    //     cin>>arr[i];        
    // }
//    int m = missingNum(arr,n);
//    cout<<"The missing number is: "<<m<<endl;

int result = onceAppear(arr,n);
cout<<"The Number which appears only once is: "<<result<<endl;

// int result = consecutiveOne(arr,n);
// cout<<"The consecutive ones are: "<<result<<endl;
}