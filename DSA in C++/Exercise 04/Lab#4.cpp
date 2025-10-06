/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

#include <iostream>
using namespace std;

class DEqueue
{
private:
    int arr[10];
    int front, rear;
    int size;

public:
    DEqueue()
    {
        front = -1;
        rear = -1;
        size = 10;
    }

    bool isFull()
    {
        return ((front == 0 && rear == size - 1) || (front == rear + 1));
    }

    bool isEmpty()
    {
        return (front == -1);
    }

    void insertRear(int val)
    {
        if (isFull())
        {
            cout << "Queue is full!\n";
            return;
        }
        if (isEmpty())
        {
            front = 0;
            rear = 0;
        }
        else if (rear == size - 1)
        {
            rear = 0;
        }
        else
        {
            rear++;
        }
        arr[rear] = val;
        cout << val << " inserted at rear side of the queue. Rear=" << rear << " Front=" << front << endl;
    }

    void insertFront(int val)
    {
        if (isFull())
        {
            cout << "Queue is full!\n";
            return;
        }
        if (isEmpty())
        {
            front = 0;
            rear = 0;
        }
        else if (front == 0)
        {
            front = size - 1;
        }
        else
        {
            front--;
        }
        arr[front] = val;
        cout << val << " inserted at front side of the queue. Rear=" << rear << " Front=" << front << endl;
    }
    void removeRear()
    {
        if (isEmpty())
        {
            cout << "Queue is empty!\n";
            return;
        }
        cout << arr[rear] << " removed from rear side of the queue.\n";
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else if (rear == 0)
        {
            rear = size - 1;
        }
        else
        {
            rear--;
        }
    }

    void removeFront()
    {
        if (isEmpty())
        {
            cout << "Queue is empty!\n";
            return;
        }
        cout << arr[front] << " removed from front side of the queue.\n";
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else if (front == size - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is empty!\n";
            return;
        }
        cout << "Index\tValue\tPointer\n";
        for (int i = 0; i < size; i++)
        {
            if (i == front && i == rear)
            {
                cout << i << "\t" << arr[i] << "\tFront and Rear\n";
            }
            else if (i == front)
            {
                cout << i << "\t" << arr[i] << "\tFront\n";
            }
            else if (i == rear)
            {
                cout << i << "\t" << arr[i] << "\tRear\n";
            }
            else if ((front <= rear && i > front && i < rear) || (front > rear && (i > front || i < rear)))
            {
                cout << i << "\t" << arr[i] << "\n";
            }
            else
            {
                cout << i << "\tempty\n";
            }
        }
    }
};

int main()
{
    DEqueue dq;
    int choice, value;

    do
    {
        cout << "\nPlease enter a number representing an operation (-1 to quit):\n";
        cout << "1. InsertRear()\n";
        cout << "2. InsertFront()\n";
        cout << "3. RemoveRear()\n";
        cout << "4. RemoveFront()\n";
        cout << "5. Display()\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter a value that you want to insert at Rear side: ";
            cin >> value;
            dq.insertRear(value);
            break;
        case 2:
            cout << "Enter a value that you want to insert at Front side: ";
            cin >> value;
            dq.insertFront(value);
            break;
        case 3:
            dq.removeRear();
            break;
        case 4:
            dq.removeFront();
            break;
        case 5:
            dq.display();
            break;
        case -1:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice! Please enter a valid operation.\n";
            break;
        }
    } while (choice != -1);

    return 0;
}
