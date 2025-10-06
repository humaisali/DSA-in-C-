/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

#include <iostream>
#include <chrono>
#include <string>
using namespace std;

// Function for insertion sort
void insertionSort(float Array[], int size)
{
    for (int i = 1; i < size; i++)
    {
        float temp = Array[i];
        int j = i - 1;

        while (j >= 0 && Array[j] < temp)
        {
            Array[j + 1] = Array[j];
            j = j - 1;
        }
        Array[j + 1] = temp;
    }
}

// Optamized Insertion Sort

void opatamised_Insertion_sort(float arr[], int size)
{
    bool isSorted = false;

    for (int i = 1; i < size && !isSorted; i++)
    {
        float key = arr[i];
        int j = i - 1;
        isSorted = true;

        while (j >= 0 && arr[j] < key)
        {
            arr[j + 1] = arr[j];
            j--;
            isSorted = false;
        }
        arr[j + 1] = key;
    }
}

// Insrtion sort function as recursion

void insertionSortRecursive(float arr[], int n)
{
    if (n <= 1)
        return;

    insertionSortRecursive(arr, n - 1);

    float temp = arr[n - 1];
    int j = n - 2;

    while (j >= 0 && arr[j] > temp)
    {
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = temp;
}

// initArray Function
void init_array(int n)
{

    float array[n];

    srand(time(nullptr));

    cout << "Initializing a float array......." << endl;

    for (int i = 0; i < n; i++)
    {
        array[i] = (rand() % 10000) / 100.0;
    }
    cout << "Array element before order: " << endl;

    for (int i = 0; i < n; i++)
    {
        cout << " " << array[i];
    }

    insertionSort(array, n);

    cout << "\nArray element after order: " << endl;

    for (int i = 0; i < n; i++)
    {
        cout << " " << array[i];
    }
}

// Insertion sort function to sort the string array in alphabatic order

void String_Insertion_Sort(string Array[], int size)
{
    for (int i = 1; i < size; i++)
    {
        string temp = Array[i];
        int j = i - 1;

        while (j >= 0 && Array[j] > temp)
        {
            Array[j + 1] = Array[j];
            j = j - 1;
        }
        Array[j + 1] = temp;
    }
}

int main()
{
    int size;
    cout << "Please enter the size of the array: " << endl;
    cin >> size;

    float array[size];
    for (int i = 0; i < size; i++)
    {
        cout << "Enter a float value to store at index" << i << " : ";
        cin >> array[i];
    }

    cout << "\nArray element before order: " << endl;

    for (int i = 0; i < size; i++)
    {
        cout << " " << array[i];
    }

    opatamised_Insertion_sort(array, size);

    cout << "\nArray elements in ordered form: " << endl;

    for (int i = 0; i < size; i++)
    {
        cout << " " << array[i];
    }

    // int size = 0;
    // cout << "Please enter the size of the array: ";
    // cin >> size;
    // init_array(size);

    // int size = 0;
    // cout<<"Please enter the size of the string array: "<<endl;
    // cin>>size;

    // string array[size];

    // for(int i = 0; i<size; i++){
    //     cout<<"Enter a string to store at index "<<i<<" : ";
    //    cin>>array[i];
    // }

    // cout<<"String array before alphabatic order: "<<endl;

    // for(int i=0; i<size; i++){
    //     cout<<" "<<array[i];
    // }

    // String_Insertion_Sort(array, size);

    // cout<<"\nString array after calling string insertion sort: "<<endl;

    // for(int i=0; i<size; i++){
    //     cout<<" "<<array[i];
    // }

    return 0;
}