#include<iostream>
#include<map>
using namespace std;

int main()
{
    map<string,int> mp;
    mp["ronty"] =2;
    mp["suton"] = 10;
    mp["mp"] = 5;

    for(auto it = mp.begin();it != mp.end();it++)
    {
        cout << it->first << " " << it->second <<endl;
    }

    return 0;
}