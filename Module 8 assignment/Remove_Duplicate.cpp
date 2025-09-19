#include <iostream>
#include <algorithm>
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
    Node *new_node = new Node(val);
    if (head == NULL)
    {
        head = new_node;
        tail = new_node;
        return;
    }
    tail->next = new_node;
    tail = new_node;
}

void print_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {

        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

void remove_duplicat(Node *head, Node *&tail)
{
    Node *i = head;
    while (i != NULL && i->next != NULL)
    {
        Node *tmp = i;
        while (tmp->next != NULL)
        {
            if (i->val == tmp->next->val)
            {
                Node *delete_node = tmp->next;
                tmp->next = tmp->next->next;
                if (tmp->next == NULL)
                {
                    tail = tmp;
                }

                delete delete_node;
            }
            else
            {
                tmp = tmp->next;
            }
        }
        i = i->next;
    }
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    while (1)
    {
        int val;
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_tail(head, tail, val);
    }

    remove_duplicat(head, tail);

    print_linked_list(head);

    return 0;
}