#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;
    bool flag = true; // true means prime
    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            flag = false; // false means composite
            break;        // to get out of the loop immediately
        }
    }

    if (n == 1)
        cout << n << " is neither Prime nor composite";
    else if (flag == true)
        cout << n << " is Prime";
    else
        cout << n << " is Composite";
}