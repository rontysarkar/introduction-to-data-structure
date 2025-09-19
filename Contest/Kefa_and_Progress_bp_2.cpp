#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0;i < n;i++) {
        cin >> v[i];
    }
    int max_cnt = 0;
    int cnt = 0;
    int prev = 0;
    for (int i = 0;i < n;i++) {
        if (prev <= v[i]) {
            cnt++;
            prev = v[i];
        }
        else {
            if (max_cnt < cnt) {
                max_cnt = cnt;
            }
            prev = v[i];
            cnt = 1;
        }
    }
    if (max_cnt < cnt) {
        max_cnt = cnt;
    }
    cout << max_cnt;


    return 0;
}