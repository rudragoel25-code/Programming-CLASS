#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a;
    cout << "Enter 1st Number: " << endl;
    cin >> a;
    int b;
    cout << "Enter 2nd Number: " << endl;
    cin >> b;
    int c;
    cout << "Enter 3rd Number: " << endl;
    cin >> c;

    if (a > b && a > c)
    {
        cout << a << " is greatest";
    }
    else if (b > c && b > a)
    {
        cout << b << " is greatest";
    }
    else
    {
        cout << c << "is greatest";
    }
    return 0;
}