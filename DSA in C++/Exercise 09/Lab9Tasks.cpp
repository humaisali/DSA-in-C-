/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

// --------------------- Double Circular LinkList ------------------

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

// ------------------ Insert Function for double Circular linklist --------------

void insertAthead(Node *&head, Node *&tail, int d)
{
    Node *newNode = new Node(d);
    if (head == NULL)
    {
        head = tail = newNode;
        head->next = head;
        head->prev = head;
    }
    else
    {
        newNode->next = head;
        newNode->prev = tail;
        head->prev = newNode;
        tail->next = newNode;
        head = newNode;
    }
}

// ------------------ Insert At Tail Function -------------

void insertAtTail(Node *&head, Node *&tail, int d)
{
    Node *newNode = new Node(d);
    if (tail == NULL)
    {
        head = tail = newNode;
        head->next = head;
        head->prev = head;
    }
    else
    {
        newNode->next = head;
        newNode->prev = tail;
        tail->next = newNode;
        head->prev = newNode;
        tail = newNode;
    }
}

// ---------------- Insert at Posoition Function -----------------

void insertAtPosition(Node *&head, Node *&tail, int d, int p)
{
    if (p == 0)
    {
        cout << "Wrong Position! Position cannot be less than 1" << endl;
        return;
    }
    else if (p == 1)
    {
        insertAthead(head, tail, d);
    }
    else
    {
        int count = 1;
        Node *temp = head;
        while (count != (p - 1) && temp->next != head)
        {
            temp = temp->next;
            count++;
        }

        Node *newNode = new Node(d);
        newNode->next = temp->next;
        newNode->prev = temp;
        temp->next->prev = newNode;
        temp->next = newNode;

        if (temp == tail)
        {
            tail = newNode;
        }
    }
}

// ------------------- Delete At Head Function ------------

void deleteAtHead(Node *&head, Node *&tail)
{
    if (head == NULL)
        return;

    Node *temp = head;
    if (head == tail)
    {
        head = tail = NULL;
    }
    else
    {
        head = head->next;
        head->prev = tail;
        tail->next = head;
    }
    delete temp;
    cout << " deleted" << endl;
}

// ------------------ Delete at tail function ---------------

void deleteAtTail(Node *&head, Node *&tail)
{
    if (tail == NULL)
        return;

    Node *temp = tail;
    if (head == tail)
    {
        head = tail = NULL;
    }
    else
    {
        tail = tail->prev;
        tail->next = head;
        head->prev = tail;
    }
    delete temp;
    cout << " deleted" << endl;
}

// ---------------- Delete at position function -----------------

void deleteAtPosition(Node *&head, Node *&tail, int p)
{
    if (p == 0)
    {
        cout << "Wrong Position! Position cannot be less than 1" << endl;
        return;
    }
    else if (p == 1)
    {
        deleteAtHead(head, tail);
    }
    else
    {
        int count = 1;
        Node *temp = head;
        while (count != (p - 1) && temp->next != head)
        {
            temp = temp->next;
            count++;
        }

        Node *Node_to_delete = temp->next;
        if (Node_to_delete == tail)
        {
            deleteAtTail(head, tail);
        }
        else
        {
            temp->next = Node_to_delete->next;
            Node_to_delete->next->prev = temp;
        }

        delete Node_to_delete;
        cout << " at position " << p << " deleted." << endl;
    }
}

// ---------------- Display Function ----------------

void display(Node *head)
{
    int count = 0;
    Node *curr = head;
    if (head == NULL)
    {
        cout << "List is empty." << endl;
        return;
    }
    cout << " NULL<---> ";
    do
    {
        count++;
        cout << curr->data << " <--> ";
        curr = curr->next;
    } while (curr != head);
    cout << " NULL " << endl;
    cout << "The length is " << count << endl;
}

// -------------- Display in reverse order and calculate the size ---------------

void displayReverse(Node *tail)
{
    int count = 0;
    if (tail == NULL)
    {
        cout << "The list is empty." << endl;
        return;
    }
    Node *curr = tail;
    cout << " NULL<---> ";
    do
    {
        count++;
        cout << curr->data << " <--> ";
        curr = curr->prev;
    } while (curr != tail);
    cout << " NULL " << endl;
    cout << "\n---- The size of the double circular linklist is " << count << endl;
}

// ----------------- Search in doubly circular linked list -------------

bool search(Node *head, int value)
{
    if (head == NULL)
    {
        return false;
    }
    Node *curr = head;
    do
    {
        if (curr->data == value)
        {
            return true;
        }
        curr = curr->next;
    } while (curr != head);
    return false;
}

int main()
{
    Node *node1 = new Node(10);
    Node *head = node1;
    Node *tail = node1;
    head->next = head;
    head->prev = head;

    cout << node1->data << endl;
    insertAthead(head, tail, 11);
    insertAthead(head, tail, 12);
    insertAthead(head, tail, 13);
    insertAthead(head, tail, 14);
    insertAtTail(head, tail, 9);
    insertAtTail(head, tail, 8);
    insertAtTail(head, tail, 7);
    int searchValue = 0;
    cout << "\nPlease Enter a value to search in Double Circular LInkList: ";
    cin >> searchValue;

    if (search(head, searchValue))
    {
        cout << "\nValue " << searchValue << " found in the list." << endl;
    }
    else
    {
        cout << "\nValue " << searchValue << " not found in the list." << endl;
    }

    cout << "\n--------In Order Display---------" << endl;
    display(head);
    cout << "\n--------Reverse Order Display---------" << endl;
    displayReverse(tail);

    return 0;
}
