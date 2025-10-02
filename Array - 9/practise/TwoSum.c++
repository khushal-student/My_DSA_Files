#include <iostream>
#include<vector>
using namespace std;

vector<int> TwoSum(vector<int>& array, int target) {
    vector<int> result;
    for (int i = 0; i < array.size(); i++) {
        for (int j = i + 1; j < array.size(); j++) {
            if (array[i] + array[j] == target) {
                // cout << i << j;
                result.push_back(i);
                result.push_back(j);
                return result;
            }
        }
    }
    return result;
}

int main() {
    vector<int> arr = {1,2,1,3,4,6};
    int target = 7;
    vector<int> indexArr = TwoSum(arr, target);
        if (!indexArr.empty()) {
        // Print the indices if a valid pair was found
        for (int i = 0; i < indexArr.size(); i++) {
            cout << indexArr[i] << " ";
        }
    } else {
        // Indicate that no valid pair was found
        cout << "No pair found";
    }
    return 0;
}