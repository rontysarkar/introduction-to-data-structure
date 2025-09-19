#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int t; cin >> t;
    while (t--)
    {
        int n; cin >> n;
        vector<int> v(n);
        for (int i = 0;i < n;i++)
        {
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        auto it = unique(v.begin(), v.end());
        v.erase(it, v.end());
        for (int x : v)
        {
            cout << x << " ";
        }
        cout << endl;
    }


    return 0;
}