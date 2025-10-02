#include<iostream>
using namespace std;

void printArray(int array[], int size) {
    cout << endl;
    for (int i = 0; i< size; i++) {
        cout << array[i] << " ";
    }
}

int main(){
    int arr[100];
    int size;
    cout << "Enter Size of Array: ";
    cin >> size;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    for (int i =0; i< size; i = i+2) {
        if (i+1 < size) {
            int temp = arr[i];
            arr[i] = arr[i+1];
            arr[i+1] = temp;
        }
    }
    printArray(arr,size);
    return 0;
}