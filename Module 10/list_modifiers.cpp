#include<iostream>
#include<list>
#include<algorithm>
using namespace std;

int main()
{
    list<int> l = { 10,20,30 ,40,30 };
    // list<int> l2;
    // l2.assign(l.begin(),l.end());

    // l.push_back(40);
    // l.push_front(1);
    // l.pop_back();
    // l.pop_front();
    // l.insert(next(l.begin(),2),100);

    // l.erase(next(l.begin(),2),next(l.begin(),4));
    // replace(l.begin(),l.end(),30,100);
    // auto it = find(l.begin(), l.end(), 400);
    
   
    for (int i : l) {
        cout << i << endl;
    }

    return 0;
}