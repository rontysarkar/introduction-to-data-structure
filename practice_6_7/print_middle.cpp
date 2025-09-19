#include <iostream>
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

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = tail->next;
}



int count_size(Node *head)
{
    int count = 0;
    Node *tmp = head;
    while (tmp != NULL)
    {
        count++;
        tmp = tmp->next;
    }
    return count;
}

void print_middle(Node* head)
{
    Node *tmp = head;
    int size = count_size(head);
    int middle = size/2;
    for(int i =1;i<middle;i++){
        tmp = tmp->next;
    }
    if(size%2 == 0){
        cout << tmp->val << " " << tmp->next->val;
    }else{
        cout << tmp->next->val;
    }
}



int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int val;
    while (1)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_tail(head, tail, val);
    }

    print_middle(head);

    return 0;
}