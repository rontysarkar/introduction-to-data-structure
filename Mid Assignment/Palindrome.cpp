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


void palindrome_chack(Node* head, Node* tail) {

    Node* i = head;
    Node* j = tail;
    bool isPalindrome = true;
    while (i != j && j->next != i) {
        if (i->val != j->val) {
            isPalindrome = false;
            break;
        }
        i = i->next;
        j = j->prev;
    }
    if (isPalindrome) {
        cout << "YES";
    }
    else {
        cout << "NO";
    }
}


// void print_forword(Node* head){

//     while(head != NULL){
//         cout << head->val << " ";
//         head = head->next;
//     }
// }

// void print_backword(Node* tail){

//     while(tail != NULL){
//         cout << tail->val << " ";
//         tail = tail->prev;
//     }
// }



int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    int val;
    while (cin >> val && val != -1) {
        insert_at_tail(head, tail, val);
    }

    palindrome_chack(head, tail);

    return 0;
}