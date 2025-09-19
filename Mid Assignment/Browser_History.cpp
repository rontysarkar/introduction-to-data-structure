#include<iostream>
#include<algorithm>
#include<list>
using namespace std;

int main()
{
    list<string> address;

    string s;
    while (cin >> s && s != "end") {
        address.push_back(s);
    }
    auto current = address.begin();

    int q; cin >> q;
    while (q--) {

        string cmd; cin >> cmd;
        if (cmd == "visit") {
            string search; cin >> search;
            auto i = find(address.begin(), address.end(), search);
            if (i == address.end()) {
                cout << "Not Available" << endl;
            }
            else {
                current = i;
                cout << *i << endl;
            }
        }
        else if (cmd == "prev") {
            if (current == address.begin()) {
                cout << "Not Available" << endl;
            }
            else {
                current = prev(current);
                cout << *current << endl;
            }
        }
        else if (cmd == "next") {
            if (next(current) != address.end()) {
                current = next(current);
                cout << *current << endl;
            }
            else {
                cout << "Not Available" << endl;
            }
        }
    }

    return 0;
}