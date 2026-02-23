#include<iostream>
using namespace std;
// int c = 0;
// int c = 1;

// void j(int i,int n)
// {
    // print name for five times
    // if(c==5)
    // return;
    // cout<<"soham"<<endl;
    // c++;
    // j();

    // print linearly 1 to n
    //  if(c > n)
    //  return;
    //  cout<<c;
    //  c++;
    //  j(n);

    // print n to 1;
    // if(n ==0)
    // return;
    // cout<<n<<endl;
    // n--;
    // j(n);

    // 1 to n using back track

    // if(i < 1)
    // return;
    // j(i-1,n);
    // cout<<i<<endl;

    // n to 1 using back track

    // if(i > n)
    // return;
    // j(i+1,n);
    // cout<<i<<endl;
// }

// void sum(int i,int n)
// {
//     if(i<1)
//     {cout<<n<<endl;
//     return;}
//     sum(i-1,n+i);
// }

// return sum

// int sum(int n)
// {
//     if(n==0)
//     {
//         return 0;
//     }
//     return n + sum(n-1);
// }

// int factorial(int n)
// {
//     if(n==1)
//     {
//         return 1;
//     }
//     return n * factorial(n-1);
// }

// Reverse array

// void reverse(int i, int arr[],int n)
// {
//     if(i >= n/2)
//     return;
//     swap(arr[i],arr[n-i-1]);
//     reverse(i+1,arr,n);

// }

// palindrome

// void palindrome(int i,string st)
// {
//     int size = st.size();
    
//     if(i <= size/2)
//     {
//         if(st[i] == st[size-1-i])
//         {
//             palindrome(i+1,st);
//             if(i == size/2) 
//             cout<<"True"<<endl;
//         } 
//         else
//         cout<<"False"<<endl;
//     }

// }

int fibonacci(int n)
{
    if(n <= 1)
    return n;

    return fibonacci(n-1) + fibonacci(n-2);
}

int main()
 {
    cout<<"Enter the Num: "<<endl;
    int n;
    cin>>n;

    // j(1,n);
    // sum(n,0);
    // cout<<sum(n);
    // cout<<factorial(n);
    // int arr[n];
    // for (int i = 0; i < n; i++)
    // cin>>arr[i];    
    
    // reverse(0,arr,n);
    // for (int i = 0; i < n; i++)
    // cout<<arr[i]<<" ";
    // return 0;

    // cout<<"Enter the string: "<<endl;
    // string st;
    // cin>>st;
    // palindrome(0,st);

    int ans =  fibonacci(n);
    cout<<ans<<endl;
}