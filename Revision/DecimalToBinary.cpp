#include<iostream>
#include<math.h>
using namespace std;

int main(){
    int num;
    cout << "Enter A Number: ";
    cin >> num;
    int answer = 0, placeVal = 1;
    while (num != 0)
    {
        int bit = num & 1;
        answer = bit * placeVal + answer;
        placeVal *= 10;
        num = num >> 1;
    }
    cout << answer;
    return 0;
}   