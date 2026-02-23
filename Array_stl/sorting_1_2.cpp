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

void printvec(int n,vector<int> &arr)
{
    for (int i = 0; i < n; i++)
    {
      cout<<arr[i]<<" ";
    }
    cout<<endl;
}

// Selection Sort

// void selectionsort(int n,int arr[])
// {
//     for (int i = 0; i < n-1; i++)
//     {
//         int min = i;
//         for (int j = i+1; j < n; j++)
//         {
//             if(arr[j] < arr[min])
//             min = j;
//         }
//         swap(arr[i],arr[min]);
//     }
//     printarr(n,arr);
// }


// Bubble sort

// void bubblesort(int n,int arr[])
// {
//     for (int i = n-1; i >= 0; i--)
//     {
//         int swapno = 0;
//         for (int j = 0; j <= i-1 ; j++)
//         {
//             if(arr[j] > arr[j+1])
//             swap(arr[j],arr[j+1]);
//             swapno = 1;
//         }
//         if(swapno == 0)
//         break;
//     }
//     printarr(n,arr);    
// }


// Insertion sort

// void insertionsort(int n,int arr[])
// {
//     for (int i = 0; i < n; i++)
//     {
//         int j = i;
//             while(j > 0 && arr[j-1] > arr[j])
//             {swap(arr[j-1],arr[j]);
//             j--;}
//     }
//     printarr(n,arr); 
// }


// Merge sort

void merge(vector<int> & arr,int low,int mid,int high)
{
    vector<int> temp;
    int left = low;
    int right = mid+1;

    while(left <= mid && right <= high)
    {
        if(arr[left] <= arr[right])
        {
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }
    while(left <= mid)
    {
        temp.push_back(arr[left]);
        left++;
    }
    while(right <= high)
    {
        temp.push_back(arr[right]);
        right++;
    }
    for (int i = low; i <= high; i++)
    {
        arr[i] = temp[i-low];   
    }
    
}

void mergesort(vector<int> & arr,int low,int high)
{
    if(low==high) return;
    int mid = (low+high)/2;
    mergesort(arr,low,mid);
    mergesort(arr,mid+1,high);
    merge(arr,low,mid,high);
    // printarr(high,arr);
}

void m(vector<int> & arr,int n)
{
    mergesort(arr,0,n-1);
}

int main()
{
    int n;
    cout<<"Enter the size of the array:"<<endl;
    cin>>n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];        ;
    }
    // printarr(n,arr);
    // selectionsort(n,arr);
    // bubblesort(n,arr);
    // insertionsort(n,arr);
    m(arr,n);
    printvec(n,arr);
}



