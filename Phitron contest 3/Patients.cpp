#include<bits/stdc++.h>
using namespace std;

void print_queue(queue<string>q)
{
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
}

int main()
{
    queue<string>q;
    string lastP = "No";
    int Q; cin >> Q;
    while (Q--)
    {
        string s; cin >> s;
        if (s == "ARRIVE") {
            string newS; cin >> newS;
            q.push(newS);
            lastP = newS;
        }
        else if (s == "SERVE") {
            if (!q.empty()) {
                q.pop();
            }
            else {
                cout << "No patients" << endl;
            }
        }
        else if (s == "FIRST") {
            if (!q.empty()) {
                cout << q.front() << endl;
            }
            else {
                cout << "No patients" << endl;
            }
        }
        else if (s == "LAST")
        {
            if (lastP == "No") {
                cout << "No patients" << endl;
            }
            else {
                cout << lastP << endl;
            }
        }
        else if (s == "COUNT") {
            cout << q.size() << endl;
        }
        else if (s == "SHOW") {
            if (!q.empty()) {
                print_queue(q);
            }
            else {
                cout << "No patients" << endl;
            }

        }
    }

    return 0;
}