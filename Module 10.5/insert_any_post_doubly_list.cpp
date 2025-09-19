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


void insert_at_any_pos(Node*& head, Node*& tail, int idx, int val,int &invalid)
{

    if (idx == 0 && head == NULL) {
        Node* newNode = new Node(val);
        head = newNode;
        tail = newNode;
        return;
    }
    else if (idx == 0) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
        return;
    }

    Node* tmp = head;
    for (int i = 0;i < idx - 1;i++) {

        tmp = tmp->next;
        if (tmp == NULL) {
            invalid = 1;
            return;
        }
    }
    if (tmp == tail) {
        Node* newNode = new Node(val);
        newNode->next = tmp->next;
        tmp->next = newNode;
        newNode->prev = tmp;
        tail = newNode;
        return;
    }
    Node* newNode = new Node(val);
    newNode->next = tmp->next;
    tmp->next->prev = newNode;
    tmp->next = newNode;
    newNode->prev = tmp;

}

void print_list(Node* head)
{
    Node* tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

void print_reverse(Node* tmp)
{
    if (tmp == NULL) {
        return;
    }
    print_reverse(tmp->next);
    cout << tmp->val << " ";
}


int main()
{

    Node* head = NULL;
    Node* tail = NULL;
    int invalid = 0;

    int q; cin >> q;
    while (q--) {
        int idx, val;
        cin >> idx >> val;
        insert_at_any_pos(head, tail, idx, val,invalid);
        if (invalid) {
            invalid = 0;
            cout << "Invalid" << endl;
            
        }
        else {
            print_list(head);
            print_reverse(head);
            cout << endl;
        }
    }

    return 0;
}