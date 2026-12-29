#include <iostream>
using namespace std;
int main()
{
    // sqaure banana hai toh rows and columns same
    int m;
    cout << "Enter number of Rows: ";
    cin >> m;
    for (int i = 1; i <= m; i++) // rows = m
    {
        for (int j = 1; j <= m; j++) // columns = m
        {
            cout << "* ";
        }
        cout << endl;
    }
}