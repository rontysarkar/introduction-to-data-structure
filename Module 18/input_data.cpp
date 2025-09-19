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

Node* inputData()
{
    int val; cin >> val;
    Node* root;
    if(val == -1) root = NULL;
    else root = new Node(val);
    queue<Node*>q;
    if(root) q.push(root);
    while(!q.empty())
    {
        Node* p = q.front();
        q.pop();

        int l,r;
        cin >> l >> r;

        Node* myleft,*myright;
        if(l == -1) myleft = NULL;
        else myleft = new Node(l);

        if(r == -1) myright = NULL;
        else myright = new Node(r);

        p->left = myleft;
        p->right = myright;

        if(p->left){
            q.push(p->left);
        }

        if(p->right){
            q.push(p->right);
        }
    }

    return root;
}

void print_level_order(Node* root)
{
    if(root == NULL){
        cout << "NO TREE";
        return;
    }
    queue<Node*> qu;
    qu.push(root);
    while (!qu.empty())
    {
        Node* f = qu.front();
        qu.pop();

        cout << f->val << " ";
        if(f->left){
            qu.push(f->left);
        }

        if(f->right){
            qu.push(f->right);
        }
    }
    
}

int main()
{
    Node* root = inputData();
    print_level_order(root);
    return 0;
}