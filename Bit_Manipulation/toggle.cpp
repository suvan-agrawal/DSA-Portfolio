#include <iostream>
using namespace std;

int toggle_bit(int num, int i)  
{
    return num ^ (1 << i);  
}

int main() 
{
    int num = 13; // binary: 101011
    int i = 1;    // Clear the 2nd bit (counting from 0)

    cout << "Original number: " << num << endl;
    cout << "After " << i << ": " << toggle  _bit(num, i) << endl;
    return 0;
}
