#include<iostream>
#include<map>
using namespace std;
// globally we can declare the size of the array 1e7 for int


// void print_array(int s,int arr[])
// {
//     for(int i=0;i<s;i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }

// int duplicate(int s,int n,int arr[])
// {
//     int c=0;
//     for(int i=0;i<s;i++)
//     {
//         if(arr[i] == n)
//         c++;
//     }
//     return c;

// }


int main()
{
    // int s;
    // cout<<"Enter the size of array: "<<endl;
    // cin>>s;

    // int arr[s];
    // for(int i=0;i<s;i++)
    // cin>>arr[i];
    // print_array(s,arr);

    // int n;
    // cout<<"Enter the number to know its duplicate:"<<endl;
    // cin>>n;
    // int dup = duplicate(s,n,arr);
    // cout<<"The dup is: "<<dup<<endl;



    // HASHING

    // int s;
    // cout<<"Enter the size of array: "<<endl;
    // cin>>s;

    // int arr[s];
    // for(int i=0;i<s;i++)
    // cin>>arr[i];
    // cout<<endl;


    // Precompute
    // we can declare the array size till 10 to the power 6 for int inside main (1e6) if goes beyond this it will throw the segmentation error
    // int hash[13] = {0};   // its size will be the max of what ever number you will enter in the array
    // for (int i = 0; i < s; i++)
    // {
    //     hash[arr[i]] += 1;
    // }

    // int q;
    // cout<<"How many numbers you have to find its dup...";
    // cin>>q;
    // while(q--)
    // {
    //     int num;
    //     cout<<endl;
    //     cout<<"Enter the nm to find: ";
    //     cin>>num;
    //     cout<<endl;
    //     // Fetch
    //     cout<<"The duplicate number is: "<<endl;
    //     cout<<hash[num]<<" ";
    // }

    // HASHING FOR STRING

    // string st;
    // cout<<"Enter the string"<<endl;
    // cin>>st;    
    // // pre-compute
    // // int hash[26] = {0};      //  if it is for lowercase only
    // int hash[256] = {0}; 
    // for (int i = 0; i < st.size(); i++)
    // {
    //     // hash[st[i]-'a']++;      // for lowecase only
    //     hash[st[i]]++;
    // }
    
    // cout<<"Enter the queries num: "<<endl;
    // int q;
    // cin>>q;
    // while(q--)
    // {
    //     char c;
    //     cin>>c;

    //     // fetch
    //     // cout<<hash[c-'a']<<endl;      // for lowercase only
    //     cout<<hash[c]<<endl;

    // } 
    
    // HASHING USING MAP (to cover teh int > 1e7)  map store all ele in sorted form

    int s;
    cout<<"Enter the size of array: "<<endl;
    cin>>s;

    map<int,int> mpp;
    int arr[s];
    for(int i=0;i<s;i++)
 {
    cin>>arr[i];
    mpp[arr[i]]++;
}
    cout<<endl;

    for (auto it:mpp)
    {
        cout<<it.first<<"->"<<it.second<<endl;
    }
    
    int q;
    cout<<"How many numbers you have to find its dup...";
    cin>>q;
    while(q--)
    {
        int num;
        cout<<endl;
        cout<<"Enter the num to find: ";
        cin>>num;
        cout<<endl;
        // Fetch
        cout<<"The duplicate number is: "<<endl;
        cout<<mpp[num]<<" ";
    }
}