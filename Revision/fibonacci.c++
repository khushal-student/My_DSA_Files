#include<iostream>
using namespace std;

int main() {
    int n, first = 0, next = 1;
    cout << "Enter Number of Series: ";
    cin >> n;
    for (int i = 0; i<n; i++) {
        cout << first << "\t";
        int sum = first + next;
        first = next;
        next = sum;
    }
}