#include <iostream>
using namespace std;
int main()
{
    int m;
    cout << "Enter number of Rows: ";
    cin >> m;
    int a = 1;
    for (int i = 1; i <= m; i++) // rows = m
    {
        for (int j = 1; j <= i; j++)
        {
            cout << a << " ";
            a++;
        }
        cout << endl;
    }
}