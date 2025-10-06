/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

// ********************** This file contains BST on Recursion *************************

#include <iostream>

using namespace std;

// ============================ Main Node Class ============================

class Node
{
public:
    int key;
    Node *left_child;
    Node *right_child;

    Node()
    {
        left_child = right_child = NULL;
    }

    Node(int k)
    {
        key = k;
        left_child = right_child = NULL;
    }
};

// ============================ Main BST Class ============================

class BST
{
public:
    Node *root;

    BST()
    {
        root = NULL;
    }
    // ----------------------- Insert Function -----------------------

    Node *insert(Node *root, int d)
    {

        if (root == NULL)
        {
            return (new Node(d));
        }
        else if (d > root->key)
        {
            root->right_child = insert(root->right_child, d);
        }
        else
        {
            root->left_child = insert(root->left_child, d);
        }
        return root;
    }

    // ----------------------- Display Function -----------------------

    void display(Node *root)
    {
        if (root == NULL)
        {
            return;
        }
        else
        {
            display(root->left_child);
            cout << " " << root->key;
            display(root->right_child);
        }
    }

    // ----------------------- Search Function -----------------------

    Node *search(Node *curr, int k)
    {
        if (curr == NULL)
        {
            return NULL;
        }
        else if (curr->key == k)
        {
            return curr;
        }
        else if (k > curr->key)
        {
            return search(curr->right_child, k);
        }
        else
        {
            return search(curr->left_child, k);
        }
    }
};

int main()
{
    BST tree;
    tree.root = tree.insert(tree.root, 50);
    tree.root = tree.insert(tree.root, 30);
    tree.root = tree.insert(tree.root, 40);
    tree.root = tree.insert(tree.root, 80);
    tree.root = tree.insert(tree.root, 60);
    tree.root = tree.insert(tree.root, 70);
    tree.root = tree.insert(tree.root, 57);
    tree.root = tree.insert(tree.root, 35);
    tree.root = tree.insert(tree.root, 20);
    tree.display(tree.root);

    return 0;
}