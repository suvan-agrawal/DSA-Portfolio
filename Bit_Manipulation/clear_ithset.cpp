#include <iostream>
using namespace std;

int Clear_bit(int num, int i) 
{
    return num & ~(1 << i);  
}

int main() 
{
    int num = 43; // binary: 101011
    int i = 0;    // Clear the 2nd bit (counting from 0)

    cout << "Original number: " << num << endl;
    cout << "After clearing bit " << i << ": " << Clear_bit(num, i) << endl;
    return 0;
}
