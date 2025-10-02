#include<iostream>
using namespace std;

bool findUnique(int arr[], int size){
    int countArr[100] = {0};
    int max = INT32_MIN, min = INT32_MAX;
    for (int i = 0; i < size; i++) {
        if(arr[i] > max) max = arr[i]; 
        if(arr[i] < min) min = arr[i]; 
    }
    for (int i = min; i<=max; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[j] == i) {
                count++;
            }
        }
        countArr[i] = count;
    }
    for (int i = min; i<= max; i++) {
        cout << i << " -> " << countArr[i] << endl;
    }
    for (int i = min; i <= max; i++)
    {
        
    }
}

int main(){
    int size = 6;
    int arr[100] = {4, 2, 4, 4, 1, 2};
    findUnique(arr,size);
    return 0;
}