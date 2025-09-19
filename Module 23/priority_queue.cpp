#include<iostream>
#include<queue>
using namespace std;

int main()
{
    priority_queue<int> pq;
    pq.push(10);
    pq.push(8);
    pq.push(30);
    pq.push(50);
    pq.pop();
    cout << pq.top();
    return 0;
}