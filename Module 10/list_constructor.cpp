#include<iostream>
#include<list>
using namespace std;

int main()
{
    list<int> l;
    l = { 10,20,30,40 };
    // l.clear();
    // cout << l.empty() << endl;
    // l.resize(10,100);
    
    for (int i : l) {
        cout << i << endl;
    }
    return 0;
}