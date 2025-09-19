#include<iostream>
using namespace std;

class Node
{
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

class myStack
{
public:
    Node* head = NULL;
    Node* tail = NULL;
    int sz = 0;

    void push(int val)
    {
        Node* newNode = new Node(val);
        sz++;
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    void pop()
    {
        Node* deleteNode = tail;
        sz--;
        if (head == tail) {
            head == NULL;
            tail = NULL;
            delete deleteNode;
            return;
        }

        tail = tail->prev;
        tail->next = NULL;
        delete deleteNode;
    }

    int top()
    {
        return tail->val;
    }

    int size() {
        return sz;
    }

    bool empty()
    {
        if (sz == 0) {
            return true;
        }
        else {
            return false;
        }
    }

};

class myQueue
{
public:
    Node* head = NULL;
    Node* tail = NULL;

    void push(int val)
    {
        Node* newNode = new Node(val);
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    void pop()
    {
        Node* deleteNode = head;
        head = head->next;
        delete deleteNode;
        if (head == NULL) {
            tail = NULL;
            return;
        }
        head->prev = NULL;

    }

    int front()
    {
        return head->val;
    }

    bool empty()
    {
        return head == NULL;
    }
};

int main()
{
    int n, m;
    cin >> n >> m;
    myStack st;
    myQueue q;
    int isSame = 1;

    for (int i = 0;i < n;i++) {
        int val;
        cin >> val;
        st.push(val);
    }

    for (int i = 0;i < m;i++) {
        int val;
        cin >> val;
        q.push(val);
    }


    while (!q.empty() && !st.empty()) {

        if (st.top() != q.front()) {

            isSame = 0;
            break;
        }
        else {
            q.pop();
            st.pop();
        }
    }


    if (st.empty() && q.empty() && isSame == 1) {
        cout << "YES";
    }
    else {
        cout << "NO";
    }

    return 0;
}