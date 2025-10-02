            // Finding Is Power Of 2 using checking all power of 2 Method
            // Time Complexity = O(1) or 0ms

#include <iostream>
#include <math.h>
using namespace std;

bool isPowerOfTwo(int n) {
    if (n <= 0)
        return false;
    int i = 0;
    while (i <= 30) {
        int result = pow(2, i);
        if (result == n) {
            return true;
        }
        i++;
    }
    return false;
}

int main() {
    int number;
    cin >> number;
    cout << isPowerOfTwo(number);
    return 0;
}