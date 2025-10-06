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
    Node *next;
    Node *prev;
    Node() {}
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
        this->prev = NULL;
    }
    ~Node()
    {
        cout << "Node with data " << data << " ";
    }
};

void insertAthead(Node *&head, int d)
{
    Node *newNode = new Node(d);
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}

void display(Node *curr)
{
    int count = 0;
    cout << " NULL<---> ";
    while (curr != NULL)
    {
        count++;
        cout << curr->data << " <--> ";
        curr = curr->next;
    }
    cout << " NULL " << endl;
    cout << "The length is " << count << endl;
}

void insertAtTail(Node *&tail, int d)
{
    Node *newNode = new Node(d);
    tail->next = newNode;
    newNode->prev = tail;
    tail = newNode;
}

void insertAtPosition(Node *&head, Node *&tail, int d, int p)
{
    if (p == 0)
    {
        cout << "Wrong Position! Position cannot be less than 1" << endl;
        return;
    }
    else if (p == 1)
    {
        insertAthead(head, d);
    }
    else
    {
        int count = 1;
        Node *temp = head;

        while (count != (p - 1) && temp != NULL)
        {
            temp = temp->next;
            count++;
        }

        Node *newNode = new Node(d);
        newNode->next = temp->next;
        if (temp->next == NULL)
        {
            tail = newNode;
        }
        else
        {
            temp->next->prev = newNode;
        }
        newNode->prev = temp;
        temp->next = newNode;
    }
}

void deleteAtHead(Node *&head)
{
    Node *temp = head;
    head = head->next;
    head->prev = NULL;
    delete temp;
    cout << " deleted" << endl;
}
void delteAtTail(Node *&tail)
{
    Node *temp = tail;
    tail = tail->prev;
    tail->next = NULL;
    delete temp;
    cout << " deleted" << endl;
}

void deleteAtPosition(Node *&head, Node *&tail, int p)
{
    if (p == 0)
    {
        cout << "Wrong Position! Position cannot be less than 1" << endl;
        return;
    }
    else if (p == 1)
    {
        deleteAtHead(head);
    }
    else
    {

        int count = 1;
        Node *temp = head;

        while (count != (p - 1) && temp != NULL)
        {
            temp = temp->next;
            count++;
        }

        Node *Node_to_delte = temp->next;

        if (Node_to_delte->next == NULL)
        {
            delteAtTail(tail);
        }
        else
        {

            temp->next = temp->next->next;
            temp->next->next->prev = temp;
        }

        delete Node_to_delte;
        cout << " at position " << p << " delted." << endl;
    }
}

// The same linklist for string

// class Node
// {
// public:
//     string data;
//     Node *next;
//     Node *prev;
//     Node() {}
//     Node(string data)
//     {
//         this->data = data;
//         this->next = NULL;
//         this->prev = NULL;
//     }
//     ~Node()
//     {
//         cout << "Node with data " << data << " ";
//     }
// };

// void insertAthead(Node *&head, string d)
// {
//     Node *newNode = new Node(d);
//     newNode->next = head;
//     head->prev = newNode;
//     head = newNode;
// }

// void display(Node *curr)
// {
//     int count = 0;
//     cout << " NULL<---> ";
//     while (curr != NULL)
//     {
//         count++;
//         cout << curr->data << " <--> ";
//         curr = curr->next;
//     }
//     cout << " NULL " << endl;
//     cout << "The length is " << count << endl;
// }

// void insertAtTail(Node *&tail, string d)
// {
//     Node *newNode = new Node(d);
//     tail->next = newNode;
//     newNode->prev = tail;
//     tail = newNode;
// }

// void insertAtPosition(Node *&head, Node *&tail, string d, int p)
// {
//     if (p == 0)
//     {
//         cout << "Wrong Position! Position cannot be less than 1" << endl;
//         return;
//     }
//     else if (p == 1)
//     {
//         insertAthead(head, d);
//     }
//     else
//     {
//         int count = 1;
//         Node *temp = head;

//         while (count != (p - 1) && temp != NULL)
//         {
//             temp = temp->next;
//             count++;
//         }

//         Node *newNode = new Node(d);
//         newNode->next = temp->next;
//         if (temp->next == NULL)
//         {
//             tail = newNode;
//         }
//         else
//         {
//             temp->next->prev = newNode;
//         }
//         newNode->prev = temp;
//         temp->next = newNode;
//     }
// }

// void deleteAtHead(Node *&head)
// {
//     Node *temp = head;
//     head = head->next;
//     head->prev = NULL;
//     delete temp;
//     cout << " deleted" << endl;
// }
// void delteAtTail(Node *&tail)
// {
//     Node *temp = tail;
//     tail = tail->prev;
//     tail->next = NULL;
//     delete temp;
//     cout << " deleted" << endl;
// }

// void deleteAtPosition(Node *&head, Node *&tail, int p)
// {
//     if (p == 0)
//     {
//         cout << "Wrong Position! Position cannot be less than 1" << endl;
//         return;
//     }
//     else if (p == 1)
//     {
//         deleteAtHead(head);
//     }
//     else
//     {

//         int count = 1;
//         Node *temp = head;

//         while (count != (p - 1) && temp != NULL)
//         {
//             temp = temp->next;
//             count++;
//         }

//         Node *Node_to_delte = temp->next;

//         if (Node_to_delte->next == NULL)
//         {
//             delteAtTail(tail);
//         }
//         else
//         {

//             temp->next = temp->next->next;
//             temp->next->next->prev = temp;
//         }

//         delete Node_to_delte;
//         cout << " at position " << p << " delted." << endl;
//     }
// }

int main()
{
    Node *node1 = new Node(10);
    Node *head = node1;
    Node *tail = node1;
    cout << node1->data << endl;
    cout << node1->next << endl;
    cout << node1->prev << endl;
    insertAthead(head, 5);
    display(head);
    insertAthead(head, 7);
    display(head);
    insertAtTail(tail, 8);
    display(head);
    insertAtPosition(head, tail, 9, 2);
    display(head);
    delteAtTail(tail);
    display(head);
    deleteAtHead(head);
    display(head);
    deleteAtPosition(head, tail, 3);
    display(head);
    return 0;
}