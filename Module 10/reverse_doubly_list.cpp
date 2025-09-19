#include<iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val) {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void insert_at_tail(Node*& head, Node*& tail, int val)
{
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        tail = newNode;
    }

    newNode->prev = tail;
    tail->next = newNode;
    tail = newNode;
}


void reverse_doubly_list(Node* head, Node* tail)
{
    Node* i = head;
    Node* j = tail;
    while (i != j && j->next != i) {

        swap(i->val, j->val);

        i = i->next;
        j = j->prev;
    }
}


void print_list(Node* head) {
    Node* tmp = head;
    while (tmp != NULL) {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
}



int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    while (1) {
        int val;
        cin >> val;
        if (val == -1) {
            break;
        }
        insert_at_tail(head, tail, val);
    }

    reverse_doubly_list(head,tail);
    print_list(head);
    return 0;
}