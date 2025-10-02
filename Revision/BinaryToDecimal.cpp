#include<iostream>
using namespace std;

int main(){
    int binary, placeVal = 1, answer = 0;
    cout << "Enter Binary Number: ";
    cin >> binary;
    while (binary != 0) {
        int bit = binary % 10;
        answer += bit * placeVal;
        placeVal *= 2;
        binary /= 10;
    }
    cout << answer;
    return 0;
}