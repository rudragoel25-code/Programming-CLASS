#include <iostream>
using namespace std;
int main()
{
    int m;
    cout << "Enter number of Rows: ";
    cin >> m;
    int n;
    cout << "Enter number of Columns: ";
    cin >> n;
    // Nested Loops - loop ke andar loop
    for (int i = 1; i <= m; i++) // rows = m
    {
        for (int j = 1; j <= n; j++) // columns = n
        {
            cout << "* ";
        }
        cout << endl;
    }
}