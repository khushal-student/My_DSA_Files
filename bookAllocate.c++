#include<iostream>
#include<vector>

using namespace std;

int absoluteVal(int val1, int val2) {
    if (val1 > val2) return val1 - val2;
    else return val2 - val1;
}

vector<int> booksAllocate (vector<int>& arr) {
    vector<int> cumSum(arr.size());
    int sum = 0;

    for (int i = 0; i < arr.size(); i++) {
        cumSum[i] = arr[i] + sum;
        sum += arr[i];
    }

    int totalSum = cumSum[cumSum.size() - 1];
    int totalPages1, totalPages2, finalPages1, finalPages2;
    int diffPages = INT32_MAX;

    for (int i = 0; i < arr.size() - 1; i++)
    {
        // if (diffPages > )
        totalPages1 = cumSum[i];
        totalPages2 = totalSum - totalPages1;
        if (diffPages > absoluteVal(totalPages2,totalPages1))
        {
            finalPages1 = totalPages1;
            finalPages2 = totalPages2;
        }
    }
    return {finalPages1, finalPages2};
}

int main(){
    vector<int> arr = {10,20,30,40};
    vector<int> ans = booksAllocate(arr);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
        return 0;
}