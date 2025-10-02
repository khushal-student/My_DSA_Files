#include <iostream>
using namespace std;

int LinearSearch(int arr[], int n, int item)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == item)
            return i + 1;
    }
    return -1;
}

void printArray(int arr[], int n)
{
    // int size = sizeof(arr)/sizeof(arr[0]);
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int n, arr[100], item;
    cout << "Enter Size of Array ";
    cin >> n;
    cout << "Enter " << n << " Elements of Array" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "Enter item to find ";
    cin >> item;
    cout << "Postion of Item in Array is " << LinearSearch(arr, n, item);
    printArray(arr, n);
    return 0;
}