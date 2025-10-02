#include <iostream>
using namespace std;

void findGreaterLeftRight(int arr[], int size) {
    for (int i = 0; i< size; i++) {
        if (i-1 == -1 && arr[i] > arr[i+1]) {
            cout << arr[i] << " ";
        } else if (i+1 == size && arr[i] > arr[i-1]) {
            cout << arr[i] << " ";
        } else if((arr[i-1] < arr[i]) && (arr[i+1] < arr[i])) {
            cout << arr[i] << " ";
        }
    }
}

int main() {
    int arr[100];
    int size;
    cout << "Enter Size - ";
    cin >> size;
    for (int i = 0; i< size; i++) {
        cin >> arr[i];
    }
    findGreaterLeftRight(arr, size);
    return 0;
}