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

void levelNode(Node* root, int lv, vector<int>& v)
{
    queue<pair<Node*, int>> q;
    if (root) q.push({ root,0 });
    while (!q.empty())
    {
        Node* node = q.front().first;
        int level = q.front().second;
        q.pop();

        if (level == lv)
        {
            v.push_back(node->val);
        }

        if (node->left) q.push({ node->left,level + 1 });
        if (node->right) q.push({ node->right,level + 1 });
    }
}

int main()
{
    vector<int> v;
    Node* root = inputTree();
    int lv; cin >> lv;
    levelNode(root, lv, v);

    if (!v.empty())
    {
        for (int i : v)
        {
            cout << i << " ";
        }
    }
    else cout << "Invalid";
}