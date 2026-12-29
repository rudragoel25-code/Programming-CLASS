#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number: ";
    cin >> n;
    if ((n % 5 == 0 or n % 3 == 0) && (n % 15 != 0))
    {
        cout << n << " is divisible by 5 or 3 but not divisible by 15";
    }
    return 0;
}