// #include <iostream>
// using namespace std;

// int count(int n)  
// {
//     int count = 0;
    
//     while(n > 1)
//     {
//         if(n % 2 == 1) count += 1;
//         n = n/2;

//         if(n == 1) count += 1;
//     }
//     return count;
// }

// int main() 
// {
//     int num = 2; // binary: 101011
//     int i = 1;    // Clear the 2nd bit (counting from 0)

//     cout << "Original number: " << num << endl;
//     cout << "After" << i << ": " << count(num) << endl;
//     return 0;
// }


#include <iostream>
using namespace std;

int count(int n)  
{
    int count = 0;
    
    while(n != 0)
    {
        n = n & (n-1);
        count++;
        if(n == 1) count += 1;
    }
    return count;
}

int main() 
{
    int num = 2; // binary: 101011
    int i = 1;    // Clear the 2nd bit (counting from 0)

    cout << "Original number: " << num << endl;
    cout << "After" << i << ": " << count(num) << endl;
    return 0;
}

// #include <iostream>
// using namespace std;

// int count(int n)  
// {
//     int count = 0;
    
//     while(n > 1)
//     {
//         count += n & 1;
//         n = n >> 1;

//         if(n == 1) count += 1;
//     }
//     return count;
// }

// int main() 
// {
//     int num = 2; // binary: 101011
//     int i = 1;    // Clear the 2nd bit (counting from 0)

//     cout << "Original number: " << num << endl;
//     cout << "After" << i << ": " << count(num) << endl;
//     return 0;
// }
