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
    Node() {}
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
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
    head = newNode;
}

void insertAtTail(Node *&tail, int d)
{
    Node *newNode = new Node(d);
    tail->next = newNode;
    tail = newNode;
}

void insertAtPosition(Node *&head, int d, int p)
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

        if (temp == NULL)
        {
            cout << "Postion out of range" << endl;
            return;
        }

        Node *newNode = new Node(d);
        newNode->next = temp->next;
        temp->next = newNode;
    }
}

void deleteAtHead(Node *&head)
{
    Node *temp = head;
    head = head->next;
    delete temp;
}

void delteAtTail(Node *&tail)
{
    Node *temp = tail;
    tail = tail->next;
    delete temp;
}

void RemoveN(Node *&head, int p)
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
        if (temp == NULL)
        {
            cout << "The position " << p << " was not found in the lilnklist" << endl;
            return;
        }
        Node *Node_to_delte = temp->next;
        temp->next = temp->next->next;

        delete Node_to_delte;
        cout << "at position " << p << " delted." << endl;
    }
}

void display(Node *curr)
{
    while (curr != NULL)
    {
        cout << curr->data << " --> ";
        curr = curr->next;
    }
    cout << " NULL " << endl;
}

void search(Node *curr, int key)
{
    int count = 0;
    if (curr == NULL)
    {
        cout << "The list is empty " << endl;
    }

    while (curr != NULL)
    {
        count++;
        if (curr->data == key)
        {
            cout << "The data " << key << " was found and was present at position " << count + 1 << endl;
            return;
        }
        curr = curr->next;
    }
    cout << "The value was not found in the linklist" << endl;
}

void findSize(Node *curr)
{
    int count = 1;

    if (curr == NULL)
    {
        cout << "The list is empty and size is " << count << endl;
        return;
    }

    while (curr != NULL)
    {
        curr = curr->next;
        count++;
    }

    cout << "Then size of the link list is " << count << endl;
}

int main()
{
    Node *node1 = new Node(10);
    Node *head = node1;
    Node *tail = node1;

    insertAthead(head, 11);
    insertAthead(head, 12);
    insertAthead(head, 13);
    search(head, 12);
    search(head, 15);

    // while(1){

    //     int value = 0;
    //     cout<<"Please Enter a value to store it in linkList, Enter -1 to display all list: ";
    //     cin>>value;
    //     if(value == -1){
    //         display(head);
    //         return 0;
    //     }
    //     char choice;
    //     cout<<"Enter h for inserting at head and t for inserting at tail: ";
    //     cin>>choice;
    //     if(choice == 'h'){
    //         insertAthead(head,value);
    //     }
    //     else if(choice == 't'){
    //         insertAtTail(tail,value );
    //     }
    //     else{
    //         cout<<"Please enter a vaild choice"<<endl;
    //     }
    // }

    return 0;
}