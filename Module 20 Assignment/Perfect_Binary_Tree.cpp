#include<iostream>
#include<queue>
#include<cmath>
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

int levelAndcont(Node* root,int &c)
{
    if(root == NULL) return 0;
    c++;
    if(root->left == NULL && root->right == NULL)
    {
        return 1;
    }

    int l = levelAndcont(root->left,c);
    int r = levelAndcont(root->right,c);

    return max(l,r) +1;
}

int main()
{
    int c =0;
    Node* root = inputTree();
    int level = levelAndcont(root,c);
    if(c == (pow(2,level)-1)) cout << "YES";
    else cout << "NO";
    return 0;
}