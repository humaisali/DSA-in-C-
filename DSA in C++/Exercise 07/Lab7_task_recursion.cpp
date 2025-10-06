/*
	Author	: Humais Ali
	Reg#	: 23MDSWE282
*/

#include <iostream>
#include <string>
using namespace std;

//	Task_1 calculate factorial

int calculate_factorial(int n)
{

	if (n == 0)
	{
		return 1;
	}

	return n * calculate_factorial(n - 1);
}

// Task_2	Fibonaci series number at a given position
int calculate_fibonacci(int n)
{

	if (n == 0)
		return 0;
	if (n == 1)
		return 1;

	return calculate_fibonacci(n - 1) + calculate_fibonacci(n - 2);
}

// Task_3	reverse a given number
int reverse_number(int num, int reversed = 0)
{
	if (num == 0)
		return reversed;
	else
	{
		int digit = num % 10;
		reversed = reversed * 10 + digit;
		return reverse_number(num / 10, reversed);
	}
}

//	Task_4 reverse a string
string reverse_string(string str)
{
	if (str.empty())
		return str;

	else
	{
		char firstChar = str[0];
		str = reverse_string(str.substr(1)) + firstChar;
		return str;
	}
}

//	 Task 5 recursive insertion sort
void recursive_isertion_sort(int arr[], int n)
{
	if (n <= 1)
		return;
	recursive_isertion_sort(arr, n - 1);
	int last = arr[n - 1];
	int j = n - 2;

	while (j >= 0 && arr[j] > last)
	{
		arr[j + 1] = arr[j];
		j--;
	}

	arr[j + 1] = last;
}

//	 Task_6 recursive bubble sort
void recursive_bubble_sort(int arr[], int n)
{
	if (n == 1)
		return;
	for (int i = 0; i < n - 1; i++)
	{
		if (arr[i] > arr[i + 1])
		{
			int temp = arr[i];
			arr[i] = arr[i + 1];
			arr[i + 1] = temp;
		}
	}
	recursive_bubble_sort(arr, n - 1);
}

//	Task_7 Find max element in array

int findMax_recursive(int arr[], int size)
{
	if (size == 1)
	{
		return arr[0];
	}
	else
	{
		int max = findMax_recursive(arr + 1, size - 1);
		return (arr[0] > max) ? arr[0] : max;
	}
}

int main()
{

	//	Task 1

	// int num;
	// cout<<"Enter a number to print Factorial:";
	// cin>>num;
	// int factorial=calculate_factorial(num);
	// cout<<"The factorial of "<<num<<" is : "<<factorial<<endl;

	// Task 2

	// int n;
	// cout<<"Enter a number to print fibonaci term at that position: ";
	// cin>>n;
	// cout<<"Fibonacci number at Position "<<n<<" is: "<<calculate_fibonacci(n)<<endl;

	//	Task 3

	// int num;
	// cout<<"Enter a number to print it in reverse order: ";
	// cin>>num;
	// int reverse_num=reverse_number(num);
	// cout<<"The reversed order of the "<<num<<" is: "<<reverse_num<<endl;

	//	Task 4

	// string str;
	// cout<<"Please enter a string: "<<endl;
	// getline(cin,str);
	// cout<<"The original string is : "<<str<<endl;

	// string reverse_str=reverse_string(str);

	// cout<<"The reverse string is : "<<reverse_str<<endl;

	//	Task 5

	// int array [5] = {5,8,9,3,1};

	// cout<<"Array before sorting."<<endl;
	// for(int i=0;i<5;i++)
	// {
	// 	cout<<array[i]<<" ";
	// }

	// cout<<endl;
	// recursive_isertion_sort(array,5);

	// cout<<"Array after sorting."<<endl;
	// for(int i=0;i<5;i++)
	// {
	// 	cout<<array[i]<<" ";
	// }

	//	Task 6

	// int array [5] = {5,8,9,3,1};

	// cout<<"Array before sorting."<<endl;
	// for(int i=0;i<5;i++)
	// {
	// 	cout<<array[i]<<" ";
	// }

	// cout<<endl;
	// recursive_bubble_sort(array,5);

	// cout<<"Array after sorting."<<endl;
	// for(int i=0;i<5;i++)
	// {
	// 	cout<<array[i]<<" ";
	// }

	//	Task 7

	int array[5] = {97, 56, 105, 3};

	int max_num = findMax_recursive(array, 5);
	cout << "The maximum value in array is : " << max_num << endl;

	return 0;
}