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

void insert_at_tail(Node*& head, Node*& tail, int val) {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        tail = newNode;
        return;
    }

    newNode->prev = tail;
    tail->next = newNode;
    tail = newNode;

}

void insert_at_head(Node*& head, Node*& tail, int val) {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        tail = newNode;
        return;
    }
    head->prev = newNode;
    newNode->next = head;
    head = newNode;
}

void insert_any_pos(Node*& head, Node*& tail, int idx, int val, int& invalid) {

    if (head == NULL && idx > 0) {
        invalid = 1;
        return;
    }
    if (idx == 0) {
        insert_at_head(head, tail, val);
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
    if (tmp->next == NULL) {
        insert_at_tail(head, tail, val);
        return;
    }

    Node* newNode = new Node(val);
    newNode->next = tmp->next;
    tmp->next->prev = newNode;
    newNode->prev = tmp;
    tmp->next = newNode;
    return;

}

void print_L_to_R(Node* head) {

    cout << "L ->" << " ";
    while (head != NULL) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

void print_R_to_L(Node* tail) {

    cout << "R ->" << " ";
    while (tail != NULL) {
        cout << tail->val << " ";
        tail = tail->prev;
    }
    cout << endl;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    int isInvalid = 0;

    int q; cin >> q;
    while (q--)
    {
        int x, v; cin >> x >> v;
        insert_any_pos(head, tail, x, v, isInvalid);

        if (isInvalid) {
            isInvalid = 0;
            cout << "Invalid" << endl;
        }
        else {
            print_L_to_R(head);
            print_R_to_L(tail);
        }
    }


    return 0;
}