/*
    Author	: Humais Ali
    Reg#	: 23MDSWE282
*/

#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

// Function for insertion sort

void insert(string Array[], int size)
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

class Books
{
public:
    string author, title;
    double price;

    Books(/* args */);
    Books(string t, string a, double p);
    static void insertSort();
};

Books::Books() {}

Books::Books(string t, string a, double p)
{
    title = t;
    author = a;
    price = p;
}
void Books::insertSort()
{
    int size;
    cout << "Please enter the number of books: ";
    cin >> size;

    Books books[size];

    for (int i = 0; i < size; i++)
    {
        cout << "Please enter the details for Book " << i + 1 << " (title, author, price)" << endl;
        cin >> books[i].title >> books[i].author >> books[i].price;
    }

    for (int i = 1; i < size; i++)
    {
        Books temp = books[i];
        int j = i - 1;
        while (j >= 0 && books[j].price > temp.price)
        {
            books[j + 1] = books[j];
            j--;
        }

        books[j + 1] = temp;
    }
    cout << "The books in order form is: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << "Author = " << books[i].author << " Title = " << books[i].title << " Price = " << books[i].price << endl;
    }
}

int main()
{

    Books::insertSort();

    // Array sort algorithm
    // int size = 0;
    // cout << "Please Enter the size of the Array: ";
    // cin >> size;
    // string Array[size];
    // int i=0, j=0;

    // for (i = 0; i < size; i++)
    // {
    //     cout << "Enter value for index: ";
    //     cin >> Array[i];
    // }

    // cout << "\nArray elements before ordered:" << endl;
    // for (i = 0; i < size; i++)
    // {
    //     cout << Array[i] << " ";
    // }

    // auto start = high_resolution_clock::now();

    // insert(Array,size);

    // auto end = high_resolution_clock::now();
    // cout << endl;
    // cout << "Sorted Array is:" << endl;
    // auto duration = duration_cast<microseconds>(end-start);

    // for (i = 0; i < size; i++)
    // {
    //     cout << Array[i] << " ";
    // }

    // cout<<"\nThe duration is "<<duration.count()<<" microseonds"<<endl;

    return 0;
}