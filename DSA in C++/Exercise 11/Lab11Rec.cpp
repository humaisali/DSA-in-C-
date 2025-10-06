/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

#include <iostream>

using namespace std;

// ================== Node Class ================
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
    Node(int d)
    {
        key = d;
        left_child = right_child = NULL;
    }
};

// ==================== Main BST class =================

Node *insert(Node *root, Node *newNode)
{
    if (root == NULL)
    {
        return newNode;
    }
    else if (newNode->key < root->key)
    {
        root->left_child = insert(root->left_child, newNode);
    }
    else
    {
        root->right_child = insert(root->right_child, newNode);
    }
    return root;
}

void inorderDisplay(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    inorderDisplay(root->left_child);
    cout << " " << root->key;
    inorderDisplay(root->right_child);
}
void preOrder(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    cout << " " << root->key;
    inorderDisplay(root->left_child);
    inorderDisplay(root->right_child);
}
void postOrder(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    inorderDisplay(root->left_child);
    inorderDisplay(root->right_child);
    cout << " " << root->key;
}

int countNodes(Node *root)
{
    if (root == NULL)
    {
        return 0;
    }
    return (1 + countNodes(root->left_child + countNodes(root->right_child)));
}

// ============= Function for finding min ===============

Node *minValueNode(Node *node)
{
    Node *current = node;
    // Loop down to find the leftmost leaf
    while (current && current->left_child != NULL)
        current = current->left_child;
    return current;
}

// ============= Delete function for deleting a node ===============
Node *deleteNode(Node *root, int val)
{
    if (root == NULL)
    {
        return root;
    }

    //----------------- if value is found / if not found then go to right or left -------------

    if (root->key == val)
    {

        // ************** Cases for delete ****************

        // *********** Case#1 If the node is leaf node **********
        if (root->left_child == NULL && root->right_child == NULL)
        {
            delete root;
            return NULL;
        }

        // ***************** Case#2 If the node is a one childed node **************

        // ------ if right child exist ------
        else if (root->right_child != NULL && root->left_child == NULL)
        {
            Node *temp = root->right_child;
            delete root;
            return temp;
        }

        //-------- if left child exist -------
        else if (root->left_child != NULL && root->right_child == NULL)
        {
            Node *temp = root->left_child;
            delete root;
            return temp;
        }

        // *********** Case#3 If the node has two children **********
        else
        {
            // Find the inorder successor (smallest in the right subtree)
            Node *temp = minValueNode(root->right_child);
            // Copy the inorder successor's content to this node
            root->key = temp->key;
            // Delete the inorder successor
            root->right_child = deleteNode(root->right_child, temp->key);
        }
    }

    // ------------- If value is at left -------------
    else if (val < root->key)
    {
        root->left_child = deleteNode(root->left_child, val);
        return root;
    }

    // --------------- If value is at right ----------
    else
    {
        root->right_child = deleteNode(root->right_child, val);
        return root;
    }

    return root;
}

int main()
{
    Node *root = new Node(50);
    insert(root, new Node(40));
    insert(root, new Node(60));
    insert(root, new Node(45));
    insert(root, new Node(30));
    insert(root, new Node(65));
    insert(root, new Node(63));
    insert(root, new Node(70));
    // root = deleteNode(root, 45);
    // cout<<endl;
    // inorderDisplay(root);
    // root = deleteNode(root, 50);
    // cout<<endl;
    // inorderDisplay(root);
    return 0;
}