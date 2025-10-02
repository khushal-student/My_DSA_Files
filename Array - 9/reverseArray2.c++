#include<iostream>
using namespace std;

void printArray(int arr[], int size) {
    for (int i = 0; i<size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void reverseArray(int arr[],int size) {
    int start = 0, end = size - 1;
    while(start <= end) {
        // int temp = arr[start];
        // arr[start] = arr[end];
        // arr[end] = temp;
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main () {
    int arr[100]; 
    int size;
    cin >> size;
    if (size <= 0) return 0;
    for (int i = 0; i<size; i++) {
        cin >> arr[i];
    }
    cout << "Original Array " << endl;
    printArray(arr, size);
    reverseArray(arr,size);
    cout << "Reversed Array " << endl;
    printArray(arr, size);
    return 0;
}