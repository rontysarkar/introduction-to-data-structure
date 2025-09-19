#include<iostream>
#include<list>
#include<vector>
using namespace std;

int main()
{
    list<int> l_1 = { 1,2,3,4 };
    int arr[5] = {10,20,30,40,50,};
    vector<int> v = {9,8,7,6};
    list<int> l(v.begin(),v.end());
    for (int i : l) {
        cout << i << endl;
    }
    return 0;
}