#include<iostream>
using namespace std;

int main()
{
    int t; cin >> t;
    while (t--)
    {
        int x, y, z; cin >> x >> y >> z;
        int firstLift = x - 1;
        int secondLift = (abs(z - y) + (z - 1));

        if(firstLift < secondLift)
        {
            cout << 1 << endl;
        }else if(firstLift > secondLift){
            cout << 2 << endl;
        }else{
            cout << 3 << endl;
        }
    }
    return 0;
}