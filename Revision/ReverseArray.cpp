#include<iostream>
using namespace std;

void reverseArray(int [], int);
void swapElement(int[], int, int);
void printArray(int [], int);

int main(){
    int n,arr[100];
    cout << "Enter Size of Array: ";
    cin >> n;
    for (int i = 0; i<n; i++) {
        cin >> arr[i];
    }
    reverseArray(arr, n);
    printArray(arr, n);
    return 0;
}

void swapElement(int arr[], int index1, int index2) {
    int temp = arr[index1];
    arr[index1] = arr[index2];
    arr[index2] = temp;
}

void reverseArray(int arr[], int n)
{
    int start = 0, end = n-1;
    while (start <= end) {
        // swapElement(arr, start, end);
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

void printArray(int arr[], int n) {
    cout << endl;
    for (int i = 0; i<n; i++) {
        cout << arr[i] << " ";
    }
}