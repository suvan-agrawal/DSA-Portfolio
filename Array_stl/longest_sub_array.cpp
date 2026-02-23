#include<iostream>
#include<vector>
using namespace std;

void printarr(int n,int arr[])
{
    for (int i = 0; i < n; i++)
    {
      cout<<arr[i]<<" ";
    }
    cout<<endl;
}

// void printvec(int n,vector<int> &arr)
// {
//     for (int i = 0; i < n; i++)
//     {
//       cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }

void lsubarr(int arr[],int n,int k)
{
    int  len = 0;
    for (int i = 0; i < n; i++)
    {
        int s=0;
        for (int j = i; j <  n; j++)
        {
            s += arr[j];
            if(s==k)len=max(len,j-i+1); 
        }
    }   
    cout<<len<<endl;
}
// void lsubarr(int arr[],int n)
// {
//     int  len = 0;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i; i <  n; i++)
//         {
//             int sum= 0;
//             for (int k = i; i <= j; i++)
//             {
//                 sum += arr[k];
//                 if (sum == k)
//                 {
//                      len = max(len,j-i+1);
//                 }
//             }
//         }
//     }
//     cout<<len<<endl;
// }

int main()
{
    int n;
    cout<<"Enter the size of the array:"<<endl;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];        ;
    }
    lsubarr(arr,n,3);
}