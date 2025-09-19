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
    tail = newnode;
}

void delete_at_any_positin(Node *&head, int idx)
{
    Node *tmp = head;

    if (idx == 0)
    {
        Node *deletenode = head;
        head = head->next;
        delete deletenode;
    }
    else
    {
        for (int i = 0; i < idx - 1; i++)
        {
            tmp = tmp->next;
            if (tmp == NULL)
            {
                return;
            }
        }
        if(tmp->next == NULL)
        {
            return;
        }
        Node *deletenode = tmp->next;
        tmp->next = tmp->next->next;
        delete deletenode;
    }
}

void print_linked_list(Node *tmp)
{
    if (tmp == NULL)
    {
        return;
    }

    cout << tmp->val << endl;
    print_linked_list(tmp->next);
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
    delete_at_any_positin(head, 1);
    delete_at_any_positin(head, 2);
    print_linked_list(head);
    return 0;
}