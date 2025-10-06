/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    int height;
    Node *left;
    Node *right;
    Node(int val)
    {
        data = val;
        height = 1;
        left = right = NULL;
    }
};

int getHeight(Node *root)
{
    if (root = NULL)
    {
        return 0;
    }
    return root->height;
}

int getBalance(Node *root)
{
    return (getHeight(root->left) - getHeight(root->right));
}

Node *rightRotate(Node *root)
{
    Node *y = root->left;
    Node *temp = y->right;
    y->right = root;
    root->left = temp;
    return y;
}
Node *leftRightRotate(Node *root)
{
}
Node *leftRotate(Node *root)
{
}
Node *rightLeftRotate(Node *root)
{
}

Node *insert(Node *root, int key)
{
    if (root = NULL)
    {
        return (new Node(key));
    }
    if (key < root->data)
    {
        root->left = insert(root->left, key);
    }
    else if (key > root->data)
    {
        root->right = insert(root->right, key);
    }
    else
    {
        return root;
    }
    // After inserting the root find the height of the root
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));
    // After calculating height calculate the balance factor
    int balance = getBalance(root);

    // rightrotation
    if (balance > 1 && key < root->left->data)
    {
        return rightRotate(root);
    }
    // left rotation
    else if (balance > 1 && key > root->left->data)
    {
        return leftRightRotate(root);
    }
    // Left right rotation
    else if (balance < -1 && key > root->right->data)
    {
        return leftRotate(root);
    }
    // Right Left rotation
    else if (balance < -1 && key < root->right->data)
    {
        return rightLeftRotate(root);
    }
}

void inorder(Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << " " << root->data;
        inorder(root->right);
    }
}

int main()
{
    Node *root = NULL;
    root = insert(root, 59);
    root = insert(root, 24);
    root = insert(root, 21);
    root = insert(root, 12);
    root = insert(root, 45);
    root = insert(root, 53);
    root = insert(root, 23);
    root = insert(root, 23);
    inorder(root);
}