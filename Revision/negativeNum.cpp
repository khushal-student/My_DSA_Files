#include<iostream>
using namespace std;

int negativeBinary(int);

int main(){
    int num;
    cout << "Enter Negative Number: ";
    cin >> num;
    cout << negativeBinary(num);
    return 0;
}

int negativeBinary(int n) {
    if (n > 0) return 0;
    int num = -(n), answer = 0, placeVal = 1;
    while(num != 0) {
        int bit = num & 1;
        if (bit) bit = 0;
        else if(!bit) bit = 1;
        answer += bit * placeVal;
        placeVal *= 10;
        num >>= 1;
    }
    return answer;
}