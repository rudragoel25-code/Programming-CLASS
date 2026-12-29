#include <iostream>
using namespace std;
int main()
{
    int m;
    cout << "Enter number of Rows: ";
    cin >> m;
    for (int i = 1; i <= m; i++) // rows = m
    {
        for (int j = 1; j <= m + 1 - i; j++) // columns = m
        {
            cout << (char)(j + 64) << " ";
        }
        cout << endl;
    }
}