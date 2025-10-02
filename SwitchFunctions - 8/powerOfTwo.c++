#include<iostream>
#include <math.h>
using namespace std;

bool isPowerOfTwo(int n) {
    if (n <= 0) return false;
    double num = log2(n);
    bool checkInt = (num == static_cast<int>(num));
    return checkInt;
}

int main () {
    int num;
    cin >> num;
    
    if(isPowerOfTwo(num)) {
        cout << "Yes, Power of 2";
    } else {
        cout << "No, Not in Power of 2";
    }
    return 0;
}