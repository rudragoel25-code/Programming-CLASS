#include <iostream>
using namespace std;
int main()
{
    int arr[5]; // declaration
    cout << "Enter array elements: " << endl;
    for (int i = 0; i <= 4; i++)
    {
        cin >> arr[i];
    }
    for (int i = 0; i <= 4; i++)
    {
        cout << arr[i] << " ";
    }
    // we can change any term
    arr[0] = 100;
    cout << endl;
    for (int i = 0; i <= 4; i++)
    {
        cout << arr[i] << " ";
    }
}