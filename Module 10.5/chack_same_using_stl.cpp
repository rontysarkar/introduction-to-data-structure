#include<iostream>
#include<list>
using namespace std;

int main()
{
    list<int> l1;
    list<int> l2;
    while (1)
    {
        int val; cin >> val;
        if( val == -1){
            break;
        }
        l1.push_back(val);
    }
    while (1)
    {
        int val; cin >> val;
        if( val == -1){
            break;
        }
        l2.push_back(val);
    }
    if(l1 == l2)
    {
        cout << "YES";
    }else{
        cout << "NO";
    }
    

    return 0;
}