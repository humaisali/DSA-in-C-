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
class BST
{
public:
    Node *root;
    BST()
    {
        root = NULL;
    }

    // --------------------- Function to insert a key -------------------

    void insert(Node *new_node)
    {

        if (root == NULL)
        {
            root = new_node;
            cout << "The value " << new_node->key << " became the root." << endl;
            return;
        }

        Node *curr = root;
        Node *parent = root;

        while (1)
        {

            parent = curr;

            if (new_node->key > curr->key)
            {
                cout << "As " << new_node->key << " is greater than " << curr->key << " therefore moving right" << endl;
                curr = curr->right_child;
                if (curr == NULL)
                {
                    cout << "Key " << new_node->key << " inserted at the right of " << parent->key << endl;
                    parent->right_child = new_node;
                    return;
                }
            }
            else if (new_node->key < curr->key)
            {
                cout << "As " << new_node->key << " is less than " << curr->key << " therefore moving left" << endl;
                curr = curr->left_child;

                if (curr == NULL)
                {
                    cout << "Key " << new_node->key << " inserted at the left of " << parent->key << endl;
                    parent->left_child = new_node;
                    return;
                }
            }
            else
            {
                cout << "The key already exist....." << endl;
                return;
            }
        }
    }

    // --------------------- Print the values of the tree in_order ----------------------

    void inOrder(Node *curr)
    {
        if (curr == NULL)
        {
            return;
        }

        inOrder(curr->left_child);
        cout << " " << curr->key;
        inOrder(curr->right_child);
    }

    // ------------------------ Print in pre_Order ------------------

    void preOrder(Node *curr)
    {
        if (curr == NULL)
        {
            return;
        }

        cout << " " << curr->key;
        preOrder(curr->left_child);
        preOrder(curr->right_child);
    }

    // -------------------------- Print in post_Order ----------------

    void postOrder(Node *curr)
    {
        if (curr == NULL)
        {
            return;
        }

        postOrder(curr->left_child);
        postOrder(curr->right_child);
        cout << " " << curr->key;
    }

    // ------------------------- Search a specific key ------------------

    Node *search(int value)
    {

        if (root == NULL)
        {
            cout << "The tree is empty" << endl;
            return;
        }

        Node *curr = root;

        while (1)
        {

            if (curr == NULL)
            {
                break;
            }

            if (curr->key == value)
            {
                cout << "\nThe key " << value << " found in the tree" << endl;
                return curr;
            }
            else if (value > curr->key)
            {
                curr = curr->right_child;
            }
            else
            {
                curr = curr->left_child;
            }
        }

        cout << "\nThe value was not found" << endl;
        return NULL;
    }

    // --------------------- Function to find Successor -----------

    Node *find_successor(Node *delnode)
    {

        Node *succ_parent = delnode;
        Node *successor = delnode;
        Node *curr = delnode->right_child;

        while (curr != NULL)
        {
            succ_parent = successor;
            successor = curr;
            curr = curr->left_child;
        }

        if (successor != delnode->right_child)
        {
            succ_parent->left_child = successor->right_child;
            successor->right_child = delnode->right_child;
        }
        return successor;
    }

    // --------------------- Delete Function ---------------

    void delete_node(int value)
    {

        if (root == NULL)
        {
            cout << "The tree is empty" << endl;
            return;
        }

        // First find the node to be deleted

        Node *curr = root;
        Node *parent = NULL;
        bool isLeft;

        while (1)
        {
            parent = curr;

            if (curr == NULL)
            {
                break;
            }

            if (curr->key == value)
            {
                cout << "\nThe key " << value << " found in the tree" << endl;
                break;
            }
            else if (value > curr->key)
            {
                curr = curr->right_child;
                isLeft = false;
            }
            else
            {
                curr = curr->left_child;
                isLeft = true;
            }
        }

        if (curr == NULL)
        {

            cout << "The value that you want to delte was not found in the tree" << endl;
            return;
        }

        // Case#1 if the node is a leaf node

        if (curr->right_child == NULL && curr->left_child == NULL)
        {
            if (curr == root)
            {
                root == NULL;
            }
            else if (isLeft)
            {
                parent->left_child = NULL;
            }
            else
            {
                parent->right_child = NULL;
            }
        }

        // Case#2 if the node is a one childed node
        else if (curr->left_child != NULL)
        {

            if (isLeft)
            {
                parent->left_child = curr->left_child;
            }
            else
            {
                parent->right_child = curr->left_child;
            }
        }
        else if (curr->right_child != NULL)
        {
            if (isLeft)
            {
                parent->left_child = curr->right_child;
            }
            else
            {
                parent->right_child = curr->right_child;
            }
        }

        // Case#3 Node with two childs
        else
        {

            Node *succ = find_successor(curr);

            if (curr == root)
            {
                root = succ;
            }
            else if (isLeft)
            {
                parent->left_child = succ;
            }
            else
            {
                parent->right_child = succ;
            }

            succ->left_child = curr->left_child;
        }

        delete curr;
    }
};

int main()
{

    BST bst_tree;
    bst_tree.insert(new Node(50));
    bst_tree.insert(new Node(80));
    bst_tree.insert(new Node(78));
    bst_tree.insert(new Node(39));
    bst_tree.insert(new Node(30));
    bst_tree.insert(new Node(59));
    bst_tree.insert(new Node(10));
    bst_tree.insert(new Node(47));
    bst_tree.insert(new Node(35));
    bst_tree.insert(new Node(79));
    bst_tree.insert(new Node(66));

    cout << "\n\n======== In_Order ========== " << endl;
    bst_tree.inOrder(bst_tree.root);

    bst_tree.search(9);

    return 0;
}