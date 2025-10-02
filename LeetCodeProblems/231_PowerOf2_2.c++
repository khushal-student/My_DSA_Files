            // Finding Is Power Of 2 using Set Bits Method
            // Time Complexity = O(1) or 0ms

#include<iostream>
using namespace std;

int checkSetBits(int num) {
    int count = 0;
    while (num != 0) {
        int bit = num & 1;
        if (bit) count++;
        num = num >> 1;
    }
    return count;
}

bool isPowerOfTwo(int n) {
    if (n <= 0) return false;
    if(checkSetBits(n) == 1) {
        return true;
    } else {
        return false;
    }
}


int main() {
    int number;
    cin >> number;
    cout << isPowerOfTwo(number);
    return 0;
}