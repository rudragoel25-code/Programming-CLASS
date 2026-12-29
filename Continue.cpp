// without continue
// #include <iostream>
// using namespace std;
// int main()
// {
//     for (int i = 1; i <= 100; i++)
//         if (i != 3 && i != 8)
//             cout << i << " ";
// }

// with continue
#include <iostream>
using namespace std;
int main()
{
    for (int i = 1; i <= 100; i++)
    {
        if (i == 3 || i == 8)
            continue; // to skip a round
        cout << i << " ";
    }
}