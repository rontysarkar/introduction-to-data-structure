#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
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

Node* inputTree()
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


void lefNode(Node* root, vector<int>& v)
{
    queue<Node*> q;
    if (root) q.push(root);
    while (!q.empty())
    {
        Node* f = q.front();
        q.pop();

        if (f->right == NULL && f->left == NULL)
        {
            v.push_back(f->val);
        }

        if (f->left) q.push(f->left);
        if (f->right) q.push(f->right);

    }

}

int main()
{
    vector<int> v;
    Node* root = inputTree();
    lefNode(root, v);
    sort(v.begin(), v.end(), greater<int>());
    for (int i : v)
    {
        cout << i << " ";
    }
    return 0;
}