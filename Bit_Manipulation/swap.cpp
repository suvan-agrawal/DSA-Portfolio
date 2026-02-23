#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 10;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;

    // XOR swap logic
    a = a ^ b;
    b = a ^ b;  // now b = (a ^ b) ^ b => a
    a = a ^ b;  // now a = (a ^ b) ^ a => b

    cout << "After swapping: a = " << a << ", b = " << b << endl;

    return 0;
}










// a = a^b;
// b = a^b;  // b = a^b ^ b = a 
// a = a^b;  // a = a^b ^ b = b     // where b = a already