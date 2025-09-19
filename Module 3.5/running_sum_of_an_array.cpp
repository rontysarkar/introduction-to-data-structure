#include <iostream>
#include <vector>
using namespace std;

void RunningSum(vector<int> v, int n)
{

    vector<int> v2(n);
    v2[0] = v[0];

    for (int i = 1; i < n; i++)
    {
        v2[i] = v2[i - 1] + v[i];
    }

    for (int x : v2)
    {
        cout << x << " ";
    }
}

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    RunningSum(v, n);

    return 0;
}