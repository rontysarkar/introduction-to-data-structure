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

void insert_at_tail(Node* &head,Node* &tail,int val)
{
    Node* newNode = new Node(val);
    if(head == NULL){   
        head = newNode;
        tail = newNode;
        return;
    }
    newNode->prev = tail;
    tail->next = newNode;
    tail = newNode;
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

int list_size(Node* head){
    int sz = 0;
    Node* tmp = head;
    while(tmp != NULL){
        sz++;
        tmp = tmp->next;
    }
    return sz;
}

void chack_list_same_or_not(Node* head1,Node* head2)
{
    int isSame = 1;
    while(head1 != NULL || head2 != NULL)
    {
        if(head1->val != head2->val){
            isSame = 0;
            break;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
    if(isSame){
        cout << "YES";
    }else{
        cout<< "NO";
    }
    
}

int main()
{
    Node* head1 = NULL;
    Node* tail1 = NULL;
    Node* head2 = NULL;
    Node* tail2 = NULL;

    while(1){
        int val;
        cin >> val;
        if(val == -1){
            break;
        }
        insert_at_tail(head1,tail1,val);
    }
    while(1){
        int val;
        cin >> val;
        if(val == -1){
            break;
        }
        insert_at_tail(head2,tail2,val);
    }

    if(list_size(head1) != list_size(head2))
    {
        cout << "NO";
    }else{
        chack_list_same_or_not(head1,head2);
    }

    return 0;
}