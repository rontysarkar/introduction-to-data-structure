#include <bits/stdc++.h>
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

void same_to_same(Node *head1, Node *head2)
{
    int isSame = 1;
    while (head1 != NULL && head2 != NULL)
    {
        if (head1->val != head2->val)
        {
            isSame = 0;
            break;
        }

        head1 = head1->next;
        head2 = head2->next;
    }
    if (isSame)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}

int size_of_list(Node *head)
{
    int count = 0;
    while (head != NULL)
    {
        count++;
        head = head->next;
    }
    return count;
}

int main()
{
    Node *head1 = NULL;
    Node *tail1 = NULL;
    Node *head2 = NULL;
    Node *tail2 = NULL;
    while (1)
    {
        int val;
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_tail(head1, tail1, val);
    }

    while (1)
    {
        int val;
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_tail(head2, tail2, val);
    }
    if (size_of_list(head1) == size_of_list(head2))
    {
        same_to_same(head1, head2);
    }
    else
    {
        cout << "NO";
    }
    return 0;
}