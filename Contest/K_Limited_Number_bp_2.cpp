#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n, k; cin >> n >> k;
    vector<int> v(n);
    for (int i = 0;i < n;i++) {
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    int x;
    if (k == 0) {
        x = v[0] - 1;
        if (x >= 1) {
            cout << x;
        }
        else {
            cout << -1;
        }

    }
    else {
        x = v[k - 1];
        int xCount = 0;

        for (int i = 0;i < n;i++) {
            if (v[i] <= x) {
                xCount++;
            }
            else {
                break;
            }
        }
        if (k == xCount) {
            cout << x;
        }
        else {
            x = x - 1;
            xCount = 0;
            for (int i = 0;i < n;i++) {
                if (v[i] <= x) {
                    xCount++;
                }
                else {
                    break;
                }
            }
            if (x >= 1 && xCount == k) {
                cout << x;
            }
            else {
                cout << -1;
            }
        }
    }

    return 0;
}