#include<iostream>
#include<vector>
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

// void lRotate(int arr[],int n)
// {
//     int temp = arr[0];
//     for (int i = 0; i < n-1; i++)
//     {
//         arr[i] = arr[i+1];
//     }
//     arr[n-1] = temp;
//     printarr(n,arr);   
// }

// Left rotate by d places

// void lRotate_d(int arr[],int n)
// {
//     int d = 0;
//     cout<<"Enter the no. by which you wanna rotate the array: "<<endl;
//     cin>>d;
//     d = d % n;
//     int temp[d];
//     for (int i = 0; i < d; i++)
//     {
//         temp[i] = arr[i];
//     }
//     for (int i = d; i < n; i++)
//     {
//         arr[i-d] = arr[i];
//     }
//     for (int j = n-d; j < n; j++)
//     {
//         arr[j] = temp[j-(n-d)];
//     }
//     printarr(n,arr);   
// }

// Optimal soln


// void reverse_fun(int arr[],int start,int end){
//     while(start<=end)
//     {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//         start++;
//         end--;
//     }
// }

// void lRotate_d(int arr[],int n)
// {
//     int d = 0;
//     cout<<"Enter the no. by which you wanna left rotate the array: "<<endl;
//     cin>>d;
   
//     reverse_fun(arr,0,d-1);
//     reverse_fun(arr,d,n-1);
//     reverse_fun(arr,0,n-1);
//     printarr(n,arr);   
// }

// right rotate by d place

// void rRotate_d(int arr[],int n)
// {
//     int d = d%n;
//     cout<<"Enter the no. by which you wanna Right rotate the array: "<<endl;
//     cin>>d;
   
//     reverse_fun(arr,0,n-1); // 7 6 5 4 3 2 1
//     reverse_fun(arr,0,d-1); // 5 6 7 
//     reverse_fun(arr,d,n-1); //       1 2 3 4 
//     printarr(n,arr);        // 5 6 7 1 2 3 4
// }

// void rRotate(int arr[],int n)
// {
//     int temp = arr[n-1];
//     for (int i = n-1; i > 0; i--)
//     {
//         arr[i] = arr[i-1];
//     }
//     arr[0] = temp;
//     printarr(n,arr);   
// }

// Move zero to end of the array

// void mzero(int arr[],int n)
// {
//     int j =0;
//     int count = 0;
//     // int temp[n];
//     for (int i = 0; i < n; i++)
//     {
//         if(arr[i] != 0)
//         {
//             arr[j] = arr[i];
//             j++; 
//         }
//         else{
//             count++;
//         }
//     }
//     for (int i = 0; i < count; i++)
//     {
//         arr[j] = 0;
//         j++;
//     }
//     printarr(n,arr);
// } 


// void mzero(int arr[],int n)
// {
//     int j = 0;
//     for (int i = 0; i < n; i++)
//     {
//         if(arr[i]!=0)
//         {
//             swap(arr[j],arr[i]);
//             j++;
//         }
//     }
//         printarr(n,arr);
// }

// Linear Search
// int linearSearch(int arr[])
// {
//     int num;
//     cout<<"Enter the number you want to search: "<<endl;
//     cin>>num;
//     int size = sizeof(arr);
//     for (int i = 0; i < size; i++)
//     {
//         if(arr[i] == num)
//             return i;
//     } 
//     return -1;
// }

// union of two sorted arrays

// vector<int> sortedUnion(vector<int>a,vector<int>b)
// {
//     int a1 = a.size();
//     int b1 = b.size();
//     set<int> st;

//     for (int i = 0; i < a1 ; i++)
//     {
//         st.insert(a[i]);
//     }
//     for (int i = 0; i < b1 ; i++)
//     {
//         st.insert(b[i]);
//     }

//     vector<int>temp;
//     for (auto it:st)
//     {
//         temp.push_back(it);
//     }
//     return temp;
// }

// optimal

// vector<int> sortedUnion(vector<int>a,vector<int>b)
// {
//     int a1 = a.size();
//     int b1 = b.size();
//     int i = 0;
//     int j = 0;

//     vector<int> unionArr;

//     while(i<a1 && j<b1)
//     {
//         if(a[i] <= b[j])
//         {
//             if(unionArr.size() == 0 || unionArr.back() != a[i])
//             {
//                 unionArr.push_back(a[i]);
//             }
//             i++;
//         }
//         else{
//             if(unionArr.size() == 0 || unionArr.back() != b[j])
//             {
//                 unionArr.push_back(b[j]);
//             }
//             j++;
//         }
//     }

//     while(j<b1)
//     {
//         if(unionArr.size() == 0 || unionArr.back() != b[j])
//         {
//             unionArr.push_back(b[j]);
//         }
//         j++;
//     }
//         while(i<a1)
//         {
//             if(unionArr.size() == 0 || unionArr.back() != a[i])
//             {
//                 unionArr.push_back(a[i]);
//             }
//             i++;
//         }
//     return unionArr; 
// }

// Intersectoin of two sorted arrays

// vector <int> intersection(vector<int> a,vector<int> b)
// {
//     int n1 = a.size();
//     int n2 = b.size();

//     int vis[n2] = {0};
//     vector<int> intersectionArr;

//     for (int i = 0; i < n1; i++)
//     {
//         for (int j = 0; j < n2; j++)
//         {
//             if(a[i] ==  b[j] && vis[j] == 0)
//             {        
//                         intersectionArr.push_back(a[i]);
//                         vis[j] = 1;
//                         break;
//                         // a.erase(a.begin()+i);
//                         // b.erase(b.begin()+j);
//             }
//             if(b[j] > a[i]) break;
//         }   
//     } 
//     return intersectionArr;
// }

// Optimal

vector<int> intersection(vector<int>a,vector<int>b)
{
    int n1 = a.size();
    int n2 = b.size();

    int a1 = 0;
    int b1 = 0;

    vector<int> result;
    
    while(a1 < n1 && b1 < n2)
    {
        if(a[a1] < b[b1])
        a1++;
        
        else if(b[b1] < a[a1])
        b1++;

        else{
            result.push_back(a[a1]);
            a1++;
            b1++;
        }
    }    
    return result;
}


int main()
{
    // int n;
    // cout<<"Enter the size of the array:"<<endl;
    // cin>>n;
    // int arr[n];
    // for (int i = 0; i < n; i++)
    // {
    //     cin>>arr[i];        ;
    // }
    // lRotate(arr,n);
    // rRotate(arr,n);
    // lRotate_d(arr,n);  
    // cout<<"\nR rotate:"<<endl;
    // rRotate_d(arr,n);
    // mzero(arr,n);
    // cout<<"The index is: "<<linearSearch(arr);
    // vector<int>a = {1,2,3,4,5,6,7,8,9}; 
    // vector<int> b = {1,1,1,3,3,4,8,8,8,8,56,73,100};
    // vector<int> result = sortedUnion(a,b);
    // for(auto it : a)
    // {
    //     cout<<it<<" ";        
    // }
    // cout<<endl;
    // for(auto it : b)
    // {
    //     cout<<it<<" ";        
    // }

    // cout<<"\nhe Result is: "<<endl;

    // for(auto it : result)
    // {
    //     cout<<it<<" ";        ;
    // }


    vector<int>a = {1,1,2,3,4,5,6,7,8,8,9}; 
    vector<int> b = {1,1,1,3,3,4,8,8,8,8,56,73,100};   // 1,3,3,4,8,8
    vector<int> result = intersection(a,b);
    for(auto it : a)
    {
        cout<<it<<" ";        
    }
    cout<<endl;
    for(auto it : b)
    {
        cout<<it<<" ";        
    }

    cout<<"\nThe Result is: "<<endl;

    for(auto it : result)
    {
        cout<<it<<" ";        
    }
}