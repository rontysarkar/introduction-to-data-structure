#include<iostream>
#include<list>

using namespace std;

int main()
{
    list<int> l = { 10,50,20,30,40,50,10,10 };
    // l.remove(50);
    l.sort();
    // l.sort(greater<int>());
    // l.unique();
    l.reverse();
    for (int i : l) {
        cout << i << endl;
    }
    return 0;
}