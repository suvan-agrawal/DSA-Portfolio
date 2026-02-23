#include <iostream>
using namespace std;

int Set_bit(int num, int i) 
{
    return num | (1 << i);  // Set the i-th bit and return the updated number
}

int main() 
{
    int num = 9; // binary: 1010
    int i = 2;    // Set the 1st bit (counting from 0)

    cout << "New number after setting bit " << i << " is: " << Set_bit(num, i) << endl;
    return 0;
}
