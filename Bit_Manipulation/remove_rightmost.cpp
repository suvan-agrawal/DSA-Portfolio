#include <iostream>
using namespace std;

int remove(int num, int i)  
{
    return num & num-1;  
}

int main() 
{
    int num = 13; // binary: 101011
    int i = 1;    // Clear the 2nd bit (counting from 0)

    cout << "Original number: " << num << endl;
    cout << "After clearing bit " << i << ": " << remove(num, i) << endl;
    return 0;
}
