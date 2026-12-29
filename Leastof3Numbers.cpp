#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a;
    cout << "Enter 1st Number: ";
    cin >> a;
    int b;
    cout << "Enter 2nd Number: ";
    cin >> b;
    int c;
    cout << "Enter 3rd Number: ";
    cin >> c;

    if (a < b && a < c)
    {
        cout << a << " is least";
    }
    else if (b < c && b < a)
    {
        cout << b << " is least";
    }
    else
    {
        cout << c << " is least";
    }
    return 0;
}