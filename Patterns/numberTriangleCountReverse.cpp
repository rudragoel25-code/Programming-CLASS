#include <iostream>
using namespace std;

int main()
{
    int m;
    cout << "Enter number of Rows: ";
    cin >> m;

    for (int i = 1; i <= m; i++) // rows
    {
        for (int j = m; j >= m + 1 - i; j--) // decreasing numbers
        {
            cout << j << " ";
        }
        cout << endl;
    }
    return 0;
}
