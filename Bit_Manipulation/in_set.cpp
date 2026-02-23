#include <iostream>
using namespace std;

bool isBitSet_RightShift(int num, int i) {
    return ((num >> i) & 1) != 0;
}

int main() {
    int num = 10; // binary: 1010
    int i = 3;    // checking 3rd bit (counting from 0)

    if (isBitSet_RightShift(num, i))
        cout << "Bit " << i << " is set.\n";
    else
        cout << "Bit " << i << " is not set.\n";

    return 0;
}

// #include <iostream>
// using namespace std;

// bool isBitSet_LeftShift(int num, int i) {
//     return (num & (1 << i)) != 0;
// }

// int main() {
//     int num = 10; // binary: 1010
//     int i = 3;    // checking 3rd bit (counting from 0)

//     if (isBitSet_LeftShift(num, i))
//         cout << "Bit " << i << " is set.\n";
//     else
//         cout << "Bit " << i << " is not set.\n";

//     return 0;
// }