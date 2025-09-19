// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;

//     int Fline = 5;
//     int spaceF = 0;
//     int spaceM = n - 2;
//     for (int i = 0; i < n / 2; i++)
//     {

//         for (int spc = 0; spc < spaceF; spc++)
//         {
//             cout << " ";
//         }
//         cout << "\\";
//         for (int spc = 0; spc < spaceM; spc++)
//         {
//             cout << " ";
//         }
//         cout << "/";
//         cout << endl;
//         spaceF++;
//         spaceM -= 2;
//     }
//     for (int spc = 0; spc < spaceF; spc++)
//     {
//         cout << " ";
//     }
//     cout << "X" << endl;
//     spaceF--;
//     spaceM += 2;

//     for (int i = 0; i < n / 2; i++)
//     {

//         for (int spc = 0; spc < spaceF; spc++)
//         {
//             cout << " ";
//         }
//         cout << "/";
//         for (int spc = 0; spc < spaceM; spc++)
//         {
//             cout << " ";
//         }
//         cout << "\\";
//         cout << endl;
//         spaceF--;
//         spaceM += 2;
//     }
//     return 0;
// }



#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && i + j == n - 1) cout << "X"; // exact middle
            else if (i == j) cout << "\\";
            else if (i + j == n - 1) cout << "/";
            else cout << " ";
        }
        cout << endl;
    }

    return 0;
}

