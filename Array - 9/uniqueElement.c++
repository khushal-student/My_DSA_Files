#include<iostream>
using namespace std;

int findUnique(int arr[],int size) {
    int i = 0,ans = 0;
    while(i < size) {
        ans ^= arr[i];
        i++;
    }
    return ans;
}

int main () {
    int arr[100]; 
    int size;
    cin >> size;
    if (size <= 0) return 0;
    for (int i = 0; i<size; i++) {
        cin >> arr[i];
    }
    cout << findUnique(arr,size);
    return 0;
}