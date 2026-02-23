    // optimal solution  (moores voting algorithm)

    #include<iostream>
    #include<vector>
    using namespace std;

    int majorityElement(vector<int> nums)
    {
        int cnt = 0;
        int ele; // suppose this is the majority element

        for (int i = 0; i < nums.size(); i++)
        {
            if(cnt == 0)
            {
                cnt = 1;
                ele = nums[i];
            }
            else  if(nums[i] == ele)
            {
                cnt++;
            }
            else{
                cnt--;
            }
        }

        int cnt1 = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == ele) cnt1++;
        }
        if(cnt1 > (nums.size()/2))
        {
            return ele;
        }
        return -1;
    }

    int main()
    {
    vector<int> arr = {1,1,1,7,6,5,4,3,4,1,1,1,1,1,1,1};    
    int result = majorityElement(arr);
    cout<<"the n is:"<<arr.size()<<endl;
    cout<<"The Number which appears more that n/2 is: "<<result<<endl;
    }



    // just better not optimal taking too much space
    //     int majorityElement(vector<int>& nums) 
    // {
    //     int n = nums.size();
    //     map<int,int> mpp;
    //     for(int num:nums)
    //     {
    //         mpp[num]++;
    //     }
    //     int index = 0;
    //     for(auto& pair:mpp)
    //     {
    //         int number = pair.first;
    //         int count = pair.second;

    //         if(count > n/2)
    //         {
    //             return number;
    //         }
    //     }
    // return -1;    
    // }