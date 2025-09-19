#include<iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_tail(Node*& head, Node*& tail, int val)
{
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        tail = newNode;
    }

    tail->next = newNode;
    tail = newNode;
}

void print_list(Node* head) {
    Node* tmp = head;
    while (tmp != NULL) {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
}

// void reverse_list(Node*& head, Node*& tail, Node* tmp)
// {
//     if (tmp->next == NULL) {
//         head = tmp;
//         return;
//     }
//     reverse_list(head, tail, tmp->next);
//     tmp->next->next = tmp;
//     tmp->next = NULL;
//     tail = tmp;

// }

void reverse_list(Node*& head, Node*& tail, Node* tmp)
{
    tail = head;
    Node* prev = NULL;
    Node* curnt = head;
    Node* next = NULL;

    while(curnt != NULL)
    {
        next = curnt->next;
        curnt->next = prev;
        prev = curnt;
        curnt = next;
    }
    head = prev;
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

    reverse_list(head, tail, head);

    print_list(head);
    cout << endl << head->val << " " << tail->val;
    return 0;
}