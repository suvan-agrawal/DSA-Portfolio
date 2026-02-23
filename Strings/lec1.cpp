// Char arr

// #include<iostream>
// #include<cstring>

// using namespace std;

// int main()
// {
//     // char str[] = {'a','b','c'};
//     // char str[] = {'a','b','c','\0'}; //valid string
//     // cout<<str<<endl;
//     // cout<<str[2]<<endl;
//     // cout<< strlen(str) <<endl;

//     // char str1[100];
//     // cout<<"enter a string: ";
//     // // cin>>str1;
//     // cin.getline(str1,100,'.');   // delimiter used to avoid not taking input after we click enter 
//     // cout<<"Output: "<<str1<<endl;

//     // for each loop
//     char string[50];
//     cout<<"Enter the string: "<<endl;
//     cin.getline(string,50,'$');

//     // for(char ch : string)
//     // {
//     //     cout<<ch<<" ";
//     // }

//     int len = 0;

//     for (int i = 0; string[i] != '\0'; i++)
//     {
//         len++;
//     }
//     cout<<"length: "<<len<<endl;
//     return 0;
// }



// ----------------------------------------------

// Strings

#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
    // string str = "hello";  // dynamic run time resize
    // cout<<str<<endl;

    // str = "happy happy happy...";
    // cout<<str<<endl;

    // string str1 = "hello";
    // string str2 = "ji";
    // string str3 =  str1 + str2;
    // cout<<str3<<endl;

    // string str1 = "hello";
    // string str2 = "hello";
    // cout<<(str1 == str2)<<endl;
  
    // string str1 = "d";
    // string str2 = "a";

    // cout<<(str1 < str2)<<endl;
    // cout<<str1.length()<<endl;

    //  < or > we can compare two string using relational operator, here that will compare as dictionary as a is before b so a is smaller

    // string str;
    // getline(cin,str);

    // cout<<"output: "<<str<<endl;

    string str = "hello bro";
    // for (char ch : str)
    // {
    //     cout<<ch<<" ";
    // }
    // for (int i = 0; i < str.length(); i++)
    // {
    //     cout<<str[i]<<" ";
    // }
    
    reverse(str.begin(),str.end());
    cout<<str;

    return 0;
}