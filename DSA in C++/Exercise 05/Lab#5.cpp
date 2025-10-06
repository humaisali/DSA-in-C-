/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

void bubbleSort(float bubble[], int size);
void InsertionSort(float array[], int n);
void Modified_bubbleSort(float bubble[], int size);
void bubbleSortRecursive(float *bubble, int size);
void String_bubbleSort(string *bubble, int size);
void bubbleSort_ptr(float *bubble, int n);
void init_array(int n);

int main()
{

    // ================== Buble Sort Using Function ======================

    // int size = 0;
    // cout << "\nPlease Enter the size of the bubble: ";
    // cin >> size;
    // float buble_array[size];
    // int i = 0, j = 0, temp = 0;

    // cout<<"Please enter float elements to store in the array..."<<endl;

    // for (i = 0; i < size; i++)
    // {
    //     cout << "Enter value for index: ";
    //     cin >> buble_array[i];
    // }

    // cout << "\nbubble elements before ordered:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // call buble sort function

    // bubbleSort(buble_array,size);

    // cout<<endl;
    // cout << "Sorted bubble in decending order is:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // =========== Bubble sort function that stops early if array is sorted =======

    // int size = 0;
    // cout << "\nPlease Enter the size of the bubble array: ";
    // cin >> size;
    // float buble_array[size];
    // int i = 0, j = 0, temp = 0;

    // cout << "Please enter float elements to store in the array..." << endl;

    // for (i = 0; i < size; i++)
    // {
    //     cout << "Enter value for index: ";
    //     cin >> buble_array[i];
    // }

    // cout << "\nbubble array elements before ordered:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // // call buble sort function

    // Modified_bubbleSort(buble_array, size);

    // cout << endl;
    // cout << "Sorted bubble array in decending order is:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // =========== Bubble sort using recursion =======

    // int size = 0;
    // cout << "\nPlease Enter the size of the bubble array: ";
    // cin >> size;
    // float buble_array[size];
    // int i = 0, j = 0, temp = 0;

    // cout << "Please enter float elements to store in the array..." << endl;

    // for (i = 0; i < size; i++)
    // {
    //     cout << "Enter value for index: ";
    //     cin >> buble_array[i];
    // }

    // cout << "\nbubble array elements before ordered:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // bubbleSortRecursive(buble_array, size);

    // cout << endl;
    // cout << "Sorted bubble array in decending order is:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // ================== init_array function calling =============

    // int size;
    // cout<<"\nPlease enter size of the array: ";
    // cin>>size;
    // init_array(size);

    // =================== buble sort using dynamic array and pointer ==================

    // int size = 0;
    // cout << "Please Enter the size of the bubble: ";
    // cin >> size;
    // float* buble_array = new float[size];
    // int i = 0, j = 0, temp = 0;

    // cout<<"Please enter float elements to store in the array..."<<endl;

    // for (i = 0; i < size; i++)
    // {
    //     cout << "Enter value for index: ";
    //     cin >> buble_array[i];
    // }

    // cout << "\nbubble elements before ordered:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // bubbleSort_ptr(buble_array,size);
    // cout<<endl;
    // cout << "Sorted bubble in decending order is:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // delete[] buble_array;

    // ================= bubble sort to sort strings ===============

    // int size = 0;
    // cout << "\nPlease Enter the size of the bubble string array: ";
    // cin >> size;
    // string buble_array[size];
    // int i = 0, j = 0, temp = 0;

    // cout << "Please enter string elements to store in the array..." << endl;

    // for (i = 0; i < size; i++)
    // {
    //     cout << "Enter string for index: ";
    //     cin >> buble_array[i];
    // }

    // cout << "\nbubble array elements before ordered:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // String_bubbleSort(buble_array, size);

    // cout << endl;
    // cout << "Sorted bubble array in alphabatic order is:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << buble_array[i] << " ";
    // }

    // ===================== Insertion Sort and Bubble sort time measuring ====================

    int size = 0, i = 0;
    cout << "Please Enter the size of the array: ";
    cin >> size;

    // array1 will be passed to insertion sort and array2 will be passed to bubble sort

    float array1[size], array2[size];

    // initialize the array randomly
    for (i = 0; i < size; i++)
    {
        array1[i] = (rand() % 10000) / 10.0;
        array2[i] = array1[i];
    }

    auto istart = high_resolution_clock::now();
    InsertionSort(array1, size);
    auto iend = high_resolution_clock::now();
    auto iduration = duration_cast<milliseconds>(iend - istart);
    cout << "\nThe duration for insertion sort is " << iduration.count() << " milliseconds" << endl;

    auto start = high_resolution_clock::now();
    Modified_bubbleSort(array2, size);
    auto end = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(end - start);
    cout << "The duration for bubble sort is " << duration.count() << " milliseconds" << endl;
    cout << endl;

    return 0;
}

// ============ Bubble sort function which take a float array and sort it in decending ===========

void bubbleSort(float bubble[], int n)
{
    int a, b;
    float temp;
    for (a = 0; a < n - 1; a++)
    {
        for (b = 0; b < n - 1; b++)
        {
            if (bubble[b] < bubble[b + 1])
            {
                temp = bubble[b];
                bubble[b] = bubble[b + 1];
                bubble[b + 1] = temp;
            }
        }
    }
}

// =================== Buble sort algorithm function that stops further execution if the array is sorted

void Modified_bubbleSort(float bubble[], int n)
{
    int a, b;
    float temp;
    bool swap = false;
    for (a = 0; a < n - 1; a++)
    {
        swap = false;
        for (b = 0; b < n - 1; b++)
        {
            if (bubble[b] < bubble[b + 1])
            {
                temp = bubble[b];
                bubble[b] = bubble[b + 1];
                bubble[b + 1] = temp;
                swap = true;
            }
        }
        if (!swap)
        {
            // cout << "\nThe buble_array is already sorted in decending returning......." << endl;
            return;
        }
    }
}

// ================ Buble sort algorithm using Recursion ================

void bubbleSortRecursive(float bubble[], int n)
{
    if (n == 1)
        return;
    bool swap = false;
    for (int i = 0; i < n - 1; i++)
    {
        if (bubble[i] < bubble[i + 1])
        {
            float temp = bubble[i];
            bubble[i] = bubble[i + 1];
            bubble[i + 1] = temp;
            swap = true;
        }
    }
    if (!swap)
    {
        cout << "\nThe bubble array is already in decending or it has been sorted. returning......" << endl;
        return;
    }
    bubbleSortRecursive(bubble, n - 1);
}

// ============ init_array function ===============

void init_array(int n)
{

    float array[n];

    srand(time(nullptr));

    cout << "Initializing a float array......." << endl;
    cout << "Array elements are: " << endl;

    for (int i = 0; i < n; i++)
    {
        array[i] = (rand() % 10000) / 100.0;
    }

    for (int i = 0; i < n; i++)
    {
        cout << "Element at index " << i << " is " << array[i] << endl;
    }
}

// =========== buble sort to handle Dynamic array using pointer ===========

void bubbleSort_ptr(float *bubble, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (*(bubble + j) < *(bubble + j + 1))
            {
                float temp = *(bubble + j);
                *(bubble + j) = *(bubble + j + 1);
                *(bubble + j + 1) = temp;
            }
        }
    }
}

// ============== Buble sort Algorithm to sort string in alphabitic orders ==============

void String_bubbleSort(string bubble[], int n)
{
    if (n == 1)
        return;
    bool swap = false;
    for (int i = 0; i < n - 1; i++)
    {
        if (bubble[i] > bubble[i + 1])
        {
            string temp = bubble[i];
            bubble[i] = bubble[i + 1];
            bubble[i + 1] = temp;
            swap = true;
        }
    }
    if (!swap)
    {
        cout << "\nThe bubble array is already in sorted or it has been sorted. returning......" << endl;
        return;
    }
    String_bubbleSort(bubble, n - 1);
}

// ================= insertion sort algorithm function ================

void InsertionSort(float array[], int n)
{

    float temp = 0;
    int j = 0;

    for (int i = 1; i < n; i++)
    {
        temp = array[i];
        j = i - 1;

        while (j >= 0 && array[j] < temp)
        {
            array[j + 1] = array[j];
            j = j - 1;
        }
        array[j + 1] = temp;
    }
}
