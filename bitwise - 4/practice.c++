#include<iostream>
using namespace std;

int main() {
    int a,b;
    cin >> a >> b;  // a = 5, b = 4
    int c = a&b;    // 5&4 => 0101 & 0100 => 100
    cout << c;
    return 0;

}


/*      Bitwise Operators
        & - and , | - or, ~ - not, ^ - xor

        and (&)

        0 0 - 0
        0 1 - 0
        1 0 - 0
        1 1 - 1

        or (|)
        0 0 - 0
        0 1 - 1
        1 0 - 1
        1 1 - 1

        not (~)
        0 - 1
        1 - 0

        xor (^)
        0 0 - 0
        0 1 - 1
        1 0 - 1
        1 1 - 0

        1&1 = 1
        0&1 = 0

        1|0 = 1
        0|0 = 0

        ~0 = 1
        ~1 = 0
*/  