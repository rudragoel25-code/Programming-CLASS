#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter a Number: ";
    cin >> n;

    int original = n; // store original number
    int rev = 0;
    while (n != 0)
    {
        int ld = n % 10;
        rev = rev * 10 + ld;
        n = n / 10;
    }
    cout << "Sum of number and its reverse = " << original + rev;
    return 0;
}
