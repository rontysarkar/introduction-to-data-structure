#include<bits/stdc++.h>
using namespace std;



class cmp
{
public:
    bool operator()()
    {
        
    }
};

int main()
{
    priority_queue< pair<string,int>,cmp>pq;
    int n; cin >> n;
    for(int i=0;i<n;i++)
    {
        string name; int roll;
        
    }

    while(!pq.empty())
    {
        cout << pq.top().name << " " << pq.top().roll << endl;
        pq.pop();
    }
    return 0;
}