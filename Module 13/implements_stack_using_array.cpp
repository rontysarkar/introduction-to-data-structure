#include<iostream>
#include<vector>
using namespace std;

class myStack
{
public:
    vector<int> v;

    void push(int val)
    {
        v.push_back(val);
    }

    void pop()
    {
        v.pop_back();
    }

    int top()
    {
        return v.back();
    }

    int size()
    {
        return v.size();
    }

    bool empty()
    {
        return v.empty();
    }
};

int main()
{
    myStack stack1;
    int n; cin >> n;
    for(int i=0;i<n;i++)
    {
        int x ; cin >> x;
        stack1.push(x);
    }

    while(!stack1.empty()){

        cout << stack1.top() << " ";
        stack1.pop();
    }
    

    return 0;
}