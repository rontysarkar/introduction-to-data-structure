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

void printLeft(Node* root)
{
    if (root == NULL) return;

    if (root->left == NULL && root->right) {
        printLeft(root->right);
    }
    else printLeft(root->left);

    cout << root->val << " ";
}

void printRight(Node* root)
{
    if (root == NULL) return;
    cout << root->val << " ";
    if (root->right == NULL && root->left)
    {
        printRight(root->left);
    }
    else printRight(root->right);
}

int main()
{
    Node* root = input_tree();
    printLeft(root->left);
    cout << root->val << " ";
    printRight(root->right);
    return 0;
}