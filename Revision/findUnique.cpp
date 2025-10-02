#include <iostream>
using namespace std;

void printArray(int array[], int size)
{
    cout << endl;
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << " ";
    }
}

int main()
{
    int arr[100];
    int size;
    cout << "Enter Size of Array: ";
    cin >> size;
    bool unique = true;
    int element = -1;
    for (int i= 0; i< size; i++) {
        for (int j = i+1; j < size; j++) {
            if (arr[j] == arr[i]) {
                unique = false;
                break;
            }
        }
    }
    if (unique)
    printArray(arr, size);
    return 0;
}