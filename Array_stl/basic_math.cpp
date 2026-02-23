#include<bits/stdc++.h>
#include<iostream>
using namespace std;

// if the number of iterartions are based on the division then the time complexity will be logrithamic
// eg if the number is dividing by 10 for n times till the division became zero then the complexity will be:
// ----O(log10(n))---  


// count the digits of num
// void count_num(int num)
// {   

//     // int count = (int)(log10(num)+1);
//     // cout<<count<<endl;

//     // ----------------
    
//     // int count = 0;

//     // while(num > 0)
//     // {
//     //     num  = num/10;
//     //     count++;
//     // }
//     // cout<<"The Count of numer is: "<<count<<endl;

// }


// reverse but not include the zero if they are at the last

// void reverse_num(int num)
// {
//     int rev = 0;
//     cout<<"The original num is: "<<num<<endl;
//     while(num > 0)
//     {
//         int n = num % 10;
//         num = num/10;

//         rev = (rev*10)+n;
//     }
//     cout<<rev<<endl;
// }

// palindrome

// void palindrome_num(int num)
// {
//             int ori = num;
//             int rev = 0;
//             while(num > 0)
//             {
//                 int n = num % 10;
//                 num = num/10;
        
//                 rev = (rev*10)+n;
//             }
//             if(rev == ori)
//             cout<<"True";
//             else
//             cout<<"False";
// }

// Armstrong (the sum of the cube of the digits should be the same as the original number)

// void armstront_num(int n)
// {
//     int sum = 0;
//     int dup = n;
//     while(n > 0)
//     {
//         int num = n % 10;
//         sum = sum+num*num*num;
//         n = n/10;
//     }
//     if(sum == dup)
//     cout<<dup<<" is an armstront number..."<<endl;
//     else
//     cout<<dup<<" is not an armstront number..."<<endl;

// }

// void complete_divisor(int n)
// {

    // vector<int> v;
    // for(int i=1;i*i<=n;i++)
    // {
    //     if(n % i == 0)
    //     v.push_back(i);
    //     if(n/i!=i)
    //     v.push_back(n/i);
    // }
    // sort(v.begin(),v.end());
    // for(auto it:v)
    // cout<<it<<" ";

// ------------------------------

    // for(int i = 1;i <=n;i++)
    // {
    //     if(n%i==0)
    //     {
    //         cout<<i<<" ";
    //     }
    // }

// }

// prime

// void prime(int n)
// {
//     int c=0;
//     for(int i=1;i*i<=n;i++)
//     {
//         if(n % i == 0)
//         {
//             c++;
//             if(n/i != i)
//             c++;
//         }
//     }
//     if(c == 2)
//     cout<<"It Is Prime ";
//     else
//     cout<<"Not Prime";
// }

// greatest common factor

void gcf(int a,int b)
{
    while(a>0 && b>0)
    {
        if(a>b) a = a % b ;
        else b = b % a;
    }
    if(a == 0) {cout<<b<<endl;}
    else cout<<a<<endl;

}

int main()
{
    cout<<"Enter the num: "<<endl;
    int n,m;
    cin>>n>>m;
    // count_num(n);
    // reverse_num(n);
    // palindrome_num(n);
    // armstront_num(n);
    // complete_divisor(n);
    // prime(n);
    gcf(n,m);
    
}


