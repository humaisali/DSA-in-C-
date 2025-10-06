/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

#include <iostream>
using namespace std;

int stack[10], top = -1, val = 0, i = 0, choice = 0;

void push();
void pop();
void peek();
void display();

int main()
{
    push();
    push();
    push();
    push();
    push();
    push();
    display();
    pop();
    display();

    return 0;
}

void push()
{
    if (top < 9)
    {
        cout << "Please enter a value to push to the stack: ";
        cin >> val;
        stack[++top] = val;
    }
    else
    {
        cout << "the stack is overflow: " << endl;
    }
}
void pop()
{
    if (top > -1)
    {
        cout << "The value of the top element is: " << stack[top--] << endl;
        cout << "the top element is now poped and now top is pointing to index " << top << endl;
    }
    else
    {
        cout << "No more element in the stack, The stack is empty: " << endl;
    }
}

void peek()
{
    cout << "Current value of the top variable is: " << top << endl;
}
void display()
{
    if (top > -1)
    {
        cout << "Current value of the top is: " << top << endl;
        for (int i = top; i > -1; i--)
        {
            cout << "The element at index " << i << " is " << stack[i] << endl;
        }
    }
}