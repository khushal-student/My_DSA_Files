#include <iostream>
using namespace std;

int findUnique(int arr[], int size) {
    int unique = 0;
    for (int i = 0; i< size; i++) {
        unique ^= arr[i];
    }
    return unique;
}

int main() {
    int test_cases = 1, runningTest = 0;
    // cin >> test_cases;
    int arr[5] = {1,1,3,2,3};
    int size = sizeof(arr)/sizeof(arr[0]);
    while (runningTest < test_cases) {
        cout << findUnique(arr, size) << endl;
        runningTest++;
    }
    return 0;
}