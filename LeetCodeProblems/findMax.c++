#include <iostream>
using namespace std;

int checkMaxArray(int arr[], int n) {
    for (int i = 0; i<n; i++) {
        if (arr[i-1] < arr[i] && arr[i+1] < arr[i]) {
            return 1;
        }
    }
}

int main() {
    int number;
    cin >> number;
    int arr1[3] = {1,2,3};
    int i = 0;
    cout << "arr -1" << arr1[i-1];
    // checkMaxArray(arr1, 3);
    cout << endl;
    return 0;
}