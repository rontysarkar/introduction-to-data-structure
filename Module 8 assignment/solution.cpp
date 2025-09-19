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

void insert_at_head(Node *&head, Node *&tail, int val)
{
    Node *new_node = new Node(val);
    if (head == NULL)
    {
        head = new_node;
        tail = new_node;
        return;
    }
    new_node->next = head;
    head = new_node;
}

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

// void delete_any_pos(Node *&head, int idx)
// {
//     Node *tmp = head;
//     for (int i = 1; i < idx; i++)
//     {
//         tmp = tmp->next;
//         if (tmp->next == NULL)
//         {
//             return;
//         }
//     }
//     if (idx == 0)
//     {
//         Node *delete_node = head;
//         head = head->next;
//         delete delete_node;
//     }
//     else
//     {
//         Node *delete_node = tmp->next;
//         tmp->next = tmp->next->next;
//         delete delete_node;
//     }
// }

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

void print_list(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int q;
    cin >> q;
    while (q--)
    {
        int x, val;
        cin >> x >> val;
        if (x == 0)
        {
            insert_at_head(head, tail, val);
            print_list(head);
        }
        else if (x == 1)
        {
            insert_at_tail(head, tail, val);
            print_list(head);
        }
        else if (x == 2)
        {
            delete_at_any_positin(head, val);
            print_list(head);
        }
    }

    return 0;
}


// void delete_at_any_positin(Node *&head, int idx)
// {
//     if (head == NULL)
//         return;
//     Node *tmp = head;

//     if (idx == 0)
//     {
//         Node *deletenode = head;
//         head = head->next;
//         delete deletenode;
//     }
//     else
//     {
//         for (int i = 0; i < idx - 1; i++)
//         {
//             tmp = tmp->next;
//             if (tmp == NULL)
//             {
//                 return;
//             }
//         }
//         if (tmp->next == NULL)
//         {
//             return;
//         }
//         Node *deletenode = tmp->next;
//         tmp->next = tmp->next->next;
//         delete deletenode;
//     }
// }