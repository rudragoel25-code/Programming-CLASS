// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int Ram;
//     cout << "Enter Ram age: ";
//     cin >> Ram;
//     int Shyam;
//     cout << "Enter Shyam's age: ";
//     cin >> Shyam;
//     int Ajay;
//     cout << "Enter Ajay's age: ";
//     cin >> Ajay;

//     if (Ram < Shyam && Ram < Ajay)
//     {
//         cout <<"Ram is youngest";
//     }
//     else if (Shyam < Ajay && Shyam < Ram)
//     {
//         cout <<"Shyam is youngest";
//     }
//     else
//     {
//         cout <<"Ajay is youngest";
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main()
// {
//     int a, b, c, d, n;
//     cout<<"Enter a 4-digit number: ";
//     cin >> n;
//     a = n % 10;
//     b = (n / 10) % 10;
//     c = (n / 100) % 10;
//     d = (n / 1000) % 10;
//     cout << "Sum of digits: " << a + b + c + d << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout << "Enter a Number: ";
//     cin >> n;
//     int rev = 0;
//     while (n != 0)
//     {
//         int ld = n % 10;
//         rev = rev * 10;
//         rev = rev + ld;
//         n = n / 10;
//     cout <<rev + n;
//     }

// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int m;
//     cout << "Enter number of Rows: ";
//     cin >> m;
//     for (int i = 1; i <= m; i++)
//     {
//         for (int j = 1; j <= m - i; j++)
//         {
//             cout << "  ";
//         }
//         for (int j = 1; j <= i; j++)
//         {
//             cout << j<<" ";
//         }
//         cout << endl;
//     }
// }

// ARRAY DELETION
#include <iostream>
using namespace std;
int main()
{
    int A[10], loc;
    for (int x = 0; x <= 9; x++)
    {
        cin >> A[x];
    }
    for (int x = 0; x < 10; x++)
    {
        cout << A[x] << " ";
    }
    cout << "Enter Location: " << endl;
    cin >> loc;
    for (int x = loc; x <= 9; x++)
    {
        A[x - 1] = A[x];
    }
    for (int x = 0; x <= 9; x++)
    {
        cout << A[x] << " ";
    }
}