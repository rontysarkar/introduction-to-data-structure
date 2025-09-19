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

void print_list(Node* head) {
    Node* tmp = head;
    while (tmp != NULL) {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
}

void detect_cycle(Node* head)
{
    int isCycle = 0;
    Node* slow = head;
    Node* fast = head;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast){
            isCycle = 1;
            break;
        }
    }

    if(isCycle){
        cout << "Cycle detect";
    }else{
        cout << "NO Cycle";
    }
}



int main()
{
    Node* head = new Node(1);
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = a;

    detect_cycle(head);

    // print_list(head);
    return 0;
}