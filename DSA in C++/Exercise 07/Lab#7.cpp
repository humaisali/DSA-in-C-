/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

#include <iostream>
using namespace std;
int n1 = 0, n2 = 1, n3 = 1;
// Recursion function to find the sum of first n natural numbers
int findSum(int n)
{
    if (n == 0)
    {
        return 0;
    }
    int add = n2 + n3;
    cout << " " << add;
    n2 = n3;
    n3 = add;
    return (n + findSum(n - 1));
}

// Recursion function to find the factorial of a number;
int fibonacci(int n)
{
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }
    return (fibonacci(n - 1) + fibonacci(n - 2));
}

// Max element in array
int findMaxElement(int arr[], int N)
{
    if (N == 1)
    {
        return arr[0]; // Base case: if there's only one element, return it
    }
    return max(arr[N - 1], findMaxElement(arr, N - 1)); // Compare the last element with the max of the rest
}

void printReverse(int n)
{
    if (n == 0)
        return;
    cout << n << " ";
    printReverse(n - 1);
}

int main()
{

    // ================ Sum of first N natural number =============

    // int N, sum;
    // cout<<"Please enter number of terms: ";
    // cin>>N;
    // sum = findSum(N);

    // cout<<"The sum of first "<<N<<" Terms is "<<sum;

    // ============ Factorial ==================

    // int number =  0, factorial = 0;
    // cout<<"Please enter a number for which you want to find the factorial: ";
    // cin>>number;
    // factorial = findFact(number);
    // cout<<"The factorial of "<<number<<" is "<<factorial<<endl;

    // =============== Fibonachi Series ==============

    // int number;
    // cout << "Enter a number: ";
    // cin >> number;

    // cout << "Fibonaci for "<<number<<" is "<<fibonacci(number)<<endl;

    // ========== find max element in array ===========

    // int size = 0;
    // cout<<"Please enter the size of the array: ";
    // cin>>size;
    // int array[size];
    // for(int i = 0; i<size; i++){
    //     cout<<"Enter element at index "<<i<<" ";
    //     cin>>array[i];
    // }

    // int max = findMaxElement(array, size);
    // cout<<"The maximum element is "<<max<<endl;

    // int number;
    //     cout << "Enter a number: ";
    //     cin >> number;

    //     cout << "Numbers in reverse: ";
    //     printReverse(number);
    //     cout <<endl;

    return 0;
}