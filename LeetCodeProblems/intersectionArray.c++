#include <iostream>
using namespace std;

void intersectionArray(int arr1[], int arr2[]) {
    for (int i = 0; i< 3; i++) {
        for (int j = 0; j < 2; j++) {
            if(arr1[i] == arr2[j]) {
                cout << arr2[j] << " ";
            }
        }
    }
}

int main() {
    int number;
    cin >> number;
    int arr1[3] = {1,2,3};
    int arr2[2] = {3,4};
    intersectionArray(arr1, arr2);
    cout << endl;
    return 0;
}