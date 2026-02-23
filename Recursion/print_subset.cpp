// #include<iostream>
// #include<vector>
// using namespace std;

// void printSubset(vector<int> &arr, vector<int> &ans, int i)
// {
//     if(i == arr.size())
//     {
//         for(int val : ans)
//         {
//             cout<<val<<" ";
//         }
//         cout<<endl;
//         return;
//     }

//     // include
//     ans.push_back(arr[i]);
//     printSubset(arr,ans,i+1);

//     ans.pop_back(); // backtrack
//     // exclude
//     printSubset(arr,ans,i+1);

// }



// int main()
// {
//     vector<int> arr = {1,2,3};
//     vector<int> ans;
//     printSubset(arr,ans,0);

//     return 0;
// }




// // (0, {})                          // start
// //  ├── Include 1 → (1, {1})
// //  │    ├── Include 2 → (2, {1,2})
// //  │    │    ├── Include 3 → (3, {1,2,3}) → print {1 2 3}
// //  │    │    └── Exclude 3 → (3, {1,2})   → print {1 2}
// //  │    └── Exclude 2 → (2, {1})
// //  │         ├── Include 3 → (3, {1,3})   → print {1 3}
// //  │         └── Exclude 3 → (3, {1})     → print {1}
// //  └── Exclude 1 → (1, {})
// //       ├── Include 2 → (2, {2})
// //       │    ├── Include 3 → (3, {2,3})   → print {2 3}
// //       │    └── Exclude 3 → (3, {2})     → print {2}
// //       └── Exclude 2 → (2, {})
// //            ├── Include 3 → (3, {3})     → print {3}
// //            └── Exclude 3 → (3, {})      → print {}




#include<iostream>
#include<vector>
using namespace std;

void printSubset(vector<int> &arr, vector<int> &ans, int i,vector<vector<int>> &res)
{
    if(i == arr.size())
    {
        res.push_back(ans);
        return;
    }

    // include
    ans.push_back(arr[i]);
    printSubset(arr,ans,i+1,res);

    ans.pop_back(); // backtrack
    // exclude
    printSubset(arr,ans,i+1,res);

}

int main()
{
    vector<vector<int>> res;
    vector<int> arr = {1,2,3};
    vector<int> ans;
    printSubset(arr,ans,0,res);
    for(auto val : res)
    {
        cout<<"[ ";
        for(int v : val)
        cout<<v<<" ";

        cout<<"]";
        cout<<endl;
    }
    return 0;
}



time complexity:
2^n * n

as total subsets are 2^n
and to reach each subset we need to check through n numbers