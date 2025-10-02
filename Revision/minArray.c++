#include <iostream>
#include <climits>
using namespace std;

int findMin(int arr[], int size, int curr = 0) {
    if (curr >= size) return INT_MIN;
    return max(arr[curr], findMin(arr, size, curr + 1));
}

int findMax(int arr[])

int main()
{
    int size = 6;
    int arr[100] = {4, 2, 4, 4, 1, 2};
    cout << findMin(arr, size);
    return 0;
}