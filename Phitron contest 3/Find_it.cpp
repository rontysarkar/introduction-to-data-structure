#include<bits/stdc++.h>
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

Node* intput_tree()
{
    queue<Node*> q;
    int val; cin >> val;
    Node* root;
    if (val == -1) {
        return NULL;
    }
    else {
        root = new Node(val);
        q.push(root);
    }
    while (!q.empty())
    {
        Node* f = q.front();
        q.pop();

        Node* l, * r;
        int a, b; cin >> a >> b;
        if (a == -1) l = NULL;
        else l = new Node(a);
        if (b == -1) r = NULL;
        else r = new Node(b);

        f->left = l;
        f->right = r;

        if (f->left != NULL)
            q.push(f->left);
        if (f->right != NULL)
            q.push(f->right);

    }
    return root;
}

void freequncy(Node* root, int arr[])
{
    queue<Node*> q;
    if (root != NULL)
        q.push(root);
    while (!q.empty())
    {
        Node* f = q.front();
        q.pop();

        if (f->left == NULL && f->right == NULL) {
            arr[f->val]++;
        }

        if (f->left != NULL)
            q.push(f->left);
        if (f->right != NULL)
            q.push(f->right);

    }

}

int main()
{
    Node* root = intput_tree();
    int arr[105] = { 0 };
    freequncy(root, arr);
    int mx = 0; int ans = 0;
    for (int i = 0;i < 105; i++)
    {
        if (arr[i] != 0) {
            if (arr[i] > mx) {
                mx = arr[i];
                ans = i;
            }
        }
    }
    cout << ans;

    return 0;
}