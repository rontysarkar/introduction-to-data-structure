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

void insert_at_tail(Node*& head, Node*& tail, int val)
{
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

void chack_palindrome(Node* head,Node* tail)
{
    Node* i = head;
    Node* j = tail;
    int isPalindrome = 1;
    while(j->next != i && i != j)
    {
        if(i->val != j->val){
            isPalindrome = 0;
            break;
        }
        i = i->next;
        j = j->prev;
    }
    if(isPalindrome){
        cout << "YES";
    }else{
        cout << "NO";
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
    // print_list(head);
    chack_palindrome(head,tail);


    return 0;
}