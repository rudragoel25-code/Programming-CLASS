// Method-1 (By formula)
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;
    for (int i = 1; i <= 2 * n - 1; i = i + 2)
        cout << i << " ";
}

// Method-2 (without formula just understanding)
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;
    int a = 1;
    for (int i = 1; i <= n; i++)
    {
        cout << a << " ";
        a = a + 2;
    }
}