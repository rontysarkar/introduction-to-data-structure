#include<iostream>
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

class myQueue
{
    public:
      Node* head = NULL;
      Node* tail = NULL;
      int sz = 0;

    void push(int val)
    {
        Node* newNode = new Node(val);
        sz++;
        if(head == NULL){
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    void pop()
    {
        Node* deleteNode = head;
        sz--;

        head = head->next;
        delete deleteNode;
        if(head == NULL){
            tail == NULL;
        }
    }

    int front()
    {
        return head->val;
    }

    int back()
    {
        return tail->val;
    }

    int size()
    {
        return sz;
    }

    bool empty(){
        
        return head == NULL;
    }
};

int main()
{
    myQueue qu;
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        int val;
        cin >> val;
        qu.push(val);
    }

    while(!qu.empty()){
        cout << qu.front() << " ";
        qu.pop();
    }

        
    return 0;
}