#include <bits/stdc++.h>
using namespace std;

int main()
{
    int l;
    cin >> l;
    int b;
    cin >> b;
    int x = l * b;
    cout << "Area is: " << x << endl;
    int y = 2 * l + 2 * b;
    cout << "Perimeter is: " << y << endl;
    if (x > y)
    {
        cout << "Yes, Area is greater than Perimeter";
    }
}