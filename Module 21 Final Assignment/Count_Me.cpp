#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    cin.ignore();
    while (t--)
    {
        map<string, int> mp;
        string s;
        getline(cin, s);
        stringstream ss(s);
        string word;

        string name;
        int value = 0;

        while (ss >> word)
        {
            mp[word]++;
            if (value < mp[word]) {
                name = word;
                value = mp[word];
            }

        }
        cout << name << " " << value;
        cout << endl;

    }

    return 0;
}