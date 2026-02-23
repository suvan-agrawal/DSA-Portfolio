#include<iostream>
using namespace std;

// pattern16

// A
// B B
// C C C
// D D D D
// E E E E E


// void pattern16(int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j <= i; j++)
//         {
//             cout<<char(65+i)<<" ";
//         }
//         cout<<endl;
//     }
// }

// pattern17

//       A
//     A B A
//   A B C B A
// A B C D C B A

// void pattern17(int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = n-1-i; j >= 0; j--)
//         {
//             cout<<"  ";
//         }
//         for (int k = 0; k <= i; k++)
//         {
//             cout<<char(65+k)<<" ";
//         }
//         for (int l = i-1; l >= 0; l--)
//         {
//             cout<<char(65+l)<<" ";
//         }
        
//         cout<<endl;
//     }
// }


// pattern18

// E
// D E
// C D E
// B C D E
// A B C D E

// void pattern18(int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i; j >= 0; j--)
//         {
//             cout<<char(65+n-1-j);
//         }
//         cout<<endl;
//     }
// }






// A B C D E
// A B C D
// A B C
// A B
// A

// void pattern15(int n)
// {
//     for (int i = n; i >= 0; i--)
//     {
//         for (int j = 0; j < i; j++)
//         {
//             cout<<char(65+j)<<" ";
//         }
//         cout<<endl;
        
//     }
// }


// A
// A B
// A B C
// A B C D
// A B C D E


// void pattern14(int n)
// {
//     for(int i= 0 ; i < n ; i++)
//     {
//         for(int j = 0;j<=i;j++)
//         {
//             cout<<char(65+j);
//         }
//         cout<<endl;
//     }

// }

// 1
// 2 3
// 4 5 6
// 7 8 9 10
// 11 12 13 14 15


// void pattern13(int n)
// {
//     int c=1;
//     for(int i = 1; i<=n;i++)
//     {   
//         for(int j=0;j<i;j++)
//         {
//             cout<<c<<" ";
//             c++;
//         }
//         // num++;
//         cout<<endl;

//     }

// }


// 1
// 01
// 101
// 0101
// 10101


// void printZeroOne(int n)
// {
//     int start = 1;
//     for(int i=0 ; i<n;i++)
//     {
//         if(i % 2 == 0)
//         {
//             start = 1;
//         }
//         else
//         start = 0;
        
//         for(int j = 0;j<=i;j++)
//         {
//             cout<<start;
//             if(start == 1)
//             start = 0;
//             else
//             start = 1;
//         }
//         cout<<endl;
//     }

// }


// 1      1
// 12    21
// 123  321
// 12344321

// void printPat(int n)
// {
//     int space = 2*(n-1);

//     for(int i=1;i <=n;i++)
//     {
//         for(int j = 1; j<=i;j++)
//         {
//             cout<<j;
//         }
//         for(int k = 1;k <= space;k++)
//         {
//             cout<<" ";
//         }
//         for(int l = i;l >=1 ;l--)
//         {
//             cout<<l;
//         }
//         space = space - 2;
//         cout<<endl;
//     }

// }







//      *
//     ***
//    *****
//   *******
//  *********

// void printPattern1(int n)
// {
//     for(int i = 0; i<n; i++)
//     {
//         for(int j = 0; j < n-i-1 ; j++)
//         {
//             cout<<" ";
//         }
//         for(int k = 0;k < 2*i+1;k++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }


// *********
//  *******
//   *****
//    ***
//     *


// void printPattern2(int n)
// {
//     for(int m = 0;m < n;m++)
//     {
//         for(int i = 0; i <= m ; i++)
//         {
//             cout<<" ";
//         }
//         for(int k = 0; k < 2*n-(2*m+1);k++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }


//      *
//     ***
//    *****
//   *******
//  *********
// *********
//  *******
//   *****
//    ***
//     *

// void printBla(int n)
// {
//     printPattern1(n);
//     printPattern2(n);

// }


// *
// **
// ***
// ****
// *****
// ****
// ***
// **
// *

// void printRight(int n)
// {
//     for(int i=0;i < 2*n-1;i++)
//     {
//         if(i < 5)
//         {
//             for(int j = 0; j <= i;j++)
//             {
//                 cout<<"*";
//             }
//         }
//         else
//         {
//             for(int i = 0;i<n-1;i++)
//             {
//                     for(int k = 0;k < n-1-i;k++)
//                 {
//                     cout<<"*";
//                 }
//                 cout<<endl;
//             }
            
//         }
//         cout<<endl;
//     }
// }


// void printRight(int n)
// {
//     for(int i=0; i<= 2*n-1;i++)
//     {
//         int star = i;
//         if(i > n)
//         star = 2*n-i;
        
//             for(int k = 0;k < star;k++)
//             {
//                 cout<<"*";
//             }
//         cout<<endl;
//     }
// }

int main()
{

    // ****
    // ****
    // ****
    // ****

    // for(int i = 0;i<4;i++)
    // {
    //     for(int j=0;j<4;j++)
    //     {
    //         cout<<" * ";
    //     }
    //     cout<<endl;
    // }

    // *
    // **
    // ***
    // ****
    // *****

    // for(int i = 0; i < 5;i++)
    // {
    //     for(int j = 0; j <= i;j++)
    //     {
    //         cout<<" * ";
    //     }
    //     cout<<endl;
    // }

    // 1
    // 12
    // 123
    // 1234
    // 12345

    
    // for(int i = 1; i <= 5;i++)
    // {
    //     for(int j = 1; j <= i;j++)
    //     {
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    // 1
    // 22
    // 333
    // 4444
    // 55555

        // for(int i = 1; i <= 5;i++)
        // {
        //     for(int j = 1; j <= i;j++)
        //     {
        //         cout<<i<<" ";
        //     }
        //     cout<<endl;
        // }

        // *****
        // ****
        // ***
        // **
        // *

            //   for(int i = 5; i >= 1 ;i--)
            //     {
            //         for(int j = 1; j <= i ;j++)
            //         {
            //             cout<<" * ";
            //         }
            //         cout<<endl;
            //     }


// 12345
// 1234
// 123
// 12
// 1


// for(int i = 5; i >= 1 ;i--)
//         {
//             for(int j = 1; j <= i ;j++)
//             {
//                 cout<<j<<"  ";
//             }
//             cout<<endl;
//         }



int n=0;
cout<<"Enter the number of rows:"<<endl;
cin>>n;
cout<<endl;
// printPattern1(n);
// printPattern2(n);
// printBla(n);
// printRight(n);
// printZeroOne(n);
// pattern13(n);
// pattern14(n);
// pattern15(n);
// pattern16(n);
// pattern17(n);
// pattern18(n);

}
