#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

int main()
{
    Node a(100), b(200), c(300);

    a.next = &b;
    b.next = &c;

    // cout << a.val << " " << b.val << endl;
    // cout << a.next << " " << b.next;
    cout << (*(*a.next).next).val << endl;

    return 0;
}