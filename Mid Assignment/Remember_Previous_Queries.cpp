#include<iostream>
#include<list>
using namespace std;



int main()
{
    list<int>l1;

    int q; cin >> q;

    while (q--) {

        int x, v; cin >> x >> v;
        if (x == 0) {
            l1.push_front(v);
        }
        else if (x == 1) {
            l1.push_back(v);
        }
        else if (x == 2) {
            if (0 <= v && v < l1.size()) {
                auto it = next(l1.begin(), v);
                l1.erase(it);
            }
        }

        list<int> l2 = l1;
        l2.reverse();

        cout << "L -> ";
        for (int i : l1) {
            cout << i << " ";
        }

        cout << endl;
        cout << "R -> ";
        for (int i : l2) {
            cout << i << " ";
        }
        cout << endl;
    }

    return 0;
}