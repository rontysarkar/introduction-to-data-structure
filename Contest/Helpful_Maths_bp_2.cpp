#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    string s1;
    cin >> s1;
    vector<int> v;
    for (char c : s1) {
        if (c != '+') {
            v.push_back((int)c - 48);
        }
    }
    sort(v.begin(),v.end());
    string s2;
    for(int i : v){
        s2.push_back(i+48);
        s2.push_back('+');
    }
    s2.pop_back();
    cout << s2;
    return 0;
}