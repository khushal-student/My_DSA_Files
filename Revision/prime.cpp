#include <iostream>
using namespace std;

int main()
{
    int num, i = 2;
    cout << "Enter A Number: ";
    cin >> num;
    for (; i <= num / 2;)
    {
        if (num % i == 0)
        {
            cout << "Not A Prime No.";
            return 0;
        }
        i++;
    }
    cout << "Prime No.";
    return 0;
}