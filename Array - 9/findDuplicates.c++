#include<iostream>
using namespace std;

int findDuplicates(int arr[], int size) {
    int sum, sumToN;
    sum = sumToN = 0;
    for (int i = 0; i<size; i++) {
        sum += arr[i];
        sumToN += i;
    }
    return sum - sumToN;
}

int main() {
    int arr[100];
    int size;
    cout << "Enter Size : ";
    cin >> size;
    for (int i = 0; i<size; i++) {
        cout << "Enter Element " << i+1 << " : ";
        cin >> arr[i];
    }
    cout << "Duplicate Element Is: " << findDuplicates(arr, size) << endl;
    return 0;
}