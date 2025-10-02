#include<iostream>
using namespace std;

void printArray(int arr[], int size) {
    for (int i = 0; i<size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void swapAlternate(int arr[],int size) {
    int start = 0;
    while(start < size) {
        // int temp = arr[start];
        // arr[start] = arr[end];
        // arr[end] = temp;
        if (start + 1 >= size) {
            break;
        }
        swap(arr[start], arr[start+1]);
        start += 2;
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
    swapAlternate(arr,size);
    cout << "Alternate Swapped Array " << endl;
    printArray(arr, size);
    // int a = 5;
    // cout << "a " << (!a);
    return 0;
}