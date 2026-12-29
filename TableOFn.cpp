#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    // Method 1
    for (int i = n; i <= 10 * n; i++)
        if (i % n == 0)
            cout << i << " ";

    // Method 2
    for (int i = n; i <= 10 * n; i = i + n)
        cout << i << " ";
}