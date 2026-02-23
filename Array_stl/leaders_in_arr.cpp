// // if on the right side of the element, there are all smaller numbers then the element if leader 

// // Brute Force approach

// #include<iostream>
// #include<vector>
// using namespace std;

// vector<int> leaders(vector<int> nums)
// {
//     int n = nums.size();
//     vector<int> result;
//     bool leader;
//     for(int i = 0; i < n; i++)
//     {
//         leader = true;
//         for (int j = i+1; j < n; j++)
//         {
//            if(nums[i] < nums[j])
//            {
//                 leader = false;
//                 break;
//            }
//         }
//         if(leader == true)
//         {
//             result.push_back(nums[i]);
//         }       
//     }
//     return result;
// }
// int main() 
// {
//     vector<int> nums = {16, 17, 4, 3, 5, 2};
    
//     vector<int> result = leaders(nums);

//     cout << "Leaders in the array are: ";
//     for(int i = 0; i < result.size(); i++) 
//     {
//         cout << result[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }


// //  Optimal approach

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> leaders(vector<int> nums)
{
    int n = nums.size();
    vector<int> result;
    int leader = 0;
    for (int i = n-1; i >= 0; i--)
    {
        if(nums[i] > leader)
        {
            result.push_back(leader);
        }
        // keep track of the right maximum
        leader = max(leader,nums[i]);
    }
    reverse(result.begin(),result.end());
    return result;
}
int main() 
{
    vector<int> nums = {16, 17, 4, 3, 5, 2};
    
    vector<int> result = leaders(nums);

    cout << "Leaders in the array are: ";
    for(int i = 0; i < result.size(); i++) 
    {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}


