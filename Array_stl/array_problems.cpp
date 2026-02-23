#include<iostream>
using namespace std;


// find the largest number
// void fLargest(int arr[],int n)
// {
//     int largest = arr[0];
    
//     for (int i = 0; i < n; i++)
//     {
//         if(arr[i] > largest)
//         {
//             largest = arr[i];
//         }
//     }
//     cout<<"Largest num is: "<<largest<<endl;
// }

// Second Largest number 
// void sLargest(int arr[],int n)
// {
//     int largest = arr[0];

//     for (int i = 0; i < n; i++)
//     {
//         if(arr[i] > largest)
//         {
//             largest = arr[i];
//         }
//     }
//     int slargest = -1;
//     int max = largest;

//     for (int i = 0; i < n; i++)
//     {
//         if(arr[i] > slargest && arr[i] != max)
//         {
//             slargest = arr[i];
//         }
//     }
//     cout<<endl;
//     cout<<slargest;
// }

// Optimal Second Largest number 

// void opsLargest(int arr[],int n)
// {
//     int slargest = -1;
//     int largest = arr[0];

//     for (int i = 0; i < n; i++)
//     {
//         if(arr[i] > largest)
//         {
//             slargest = largest;
//             largest = arr[i];      
//         }
//         else if(arr[i] < largest && arr[i] > slargest)
//         {
//             slargest = arr[i];
//         }
//     }
//     cout<<endl;
//     cout<<"Largest "<<largest<<endl;
//     cout<<"Second Largest "<<slargest<<endl;}

// Optimal Second Smallest number 

// void opssmallest(int arr[],int n)
// {
//     int ssmallest = INT_FAST8_MAX;
//     int smallest = arr[0];

//     for (int i = 0; i < n; i++)
//     {
//         if(arr[i] < smallest)
//         {
//             ssmallest = smallest;
//             smallest = arr[i];      
//         }
//         else if(arr[i] != smallest && arr[i] < ssmallest)
//         {
//             ssmallest = arr[i];
//         }
//     }
//     cout<<endl;
//     cout<<"smallest "<<smallest<<endl;
//     cout<<"Second smallest "<<ssmallest<<endl;
// }


// Check if the array is in non descending order or not (sorted or not)

// bool isSorted(int arr[],int n)
// {
//     int res = -1;
//     for (int i = 1; i < n; i++)
//     {
//         if(arr[i] >= arr[i-1])
//         {
//         }
//         else {
//             return false;
//         }
//     }return true; 
// }

void rduplicate(int arr[],int n)
{   int j = 0;
    for (int i = 1; i < n; i++)
    {
        if(arr[j] != arr[i])
        {
            cout<<arr[j]<<" ";
               arr[j+1] = arr[i];
               j++;    
        } 
    }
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
    // fLargest(arr,n);
    // sLargest(arr,n);
    // opsLargest(arr,n);
    // opssmallest(arr,n);
    // cout<<isSorted(arr,n);
    rduplicate(arr,n);
}