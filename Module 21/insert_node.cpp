#include<iostream>
#include<queue>
using namespace std;

class Node
{
public:
    int val;
    Node* left;
    Node* right;
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node* input_tree()
{
    queue<Node*> q;
    int val; cin >> val;
    Node* root;
    if (val == -1) root = NULL;
    else root = new Node(val);

    if (root) q.push(root);
    while (!q.empty())
    {
        Node* f = q.front();
        q.pop();
        int l, r; cin >> l >> r;
        Node* myLeft, * myRight;
        if (l == -1) myLeft = NULL;
        else myLeft = new Node(l);
        if (r == -1) myRight = NULL;
        else myRight = new Node(r);

        f->left = myLeft;
        f->right = myRight;

        if (f->left) q.push(f->left);
        if (f->right) q.push(f->right);

    }

    return root;
}

void insert_node(Node*& root, int val)
{
    if (root == NULL) {
        root = new Node(val);
        return;
    }

    if (root->val > val) return insert_node(root->left, val);
    else return insert_node(root->right, val);
}

void print_level_order(Node* root)
{
    queue<Node*> q;
    if (root) q.push(root);
    while (!q.empty())
    {
        Node* f = q.front();
        q.pop();

        cout << f->val << " ";

        if (f->left) q.push(f->left);
        if (f->right) q.push(f->right);
    }
}

int main()
{
    Node* root = input_tree();
    int val; cin >> val;
    insert_node(root, val);
    print_level_order(root);
    return 0;
}