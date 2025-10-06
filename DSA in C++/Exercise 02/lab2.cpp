/*
	Author	: Humais Ali
	Reg#	: 23MDSWE282
*/

#include <iostream>
using namespace std;

// ==================== Task #6 =================

class Car
{
private:
    int xPosition;
    int yPosition;
    int speed;

public:
    Car() : xPosition(0), yPosition(0), speed(0) {}

    Car(int x, int y, int s) : xPosition(x), yPosition(y), speed(s) {}

    void increment()
    {
        speed++;
    }

    void decrement()
    {
        speed--;
    }

    void forward()
    {
        yPosition++;
    }
    void backward()
    {
        yPosition--;
    }
    void right()
    {
        xPosition++;
    }

    void left()
    {
        xPosition--;
    }

    void currState() const
    {
        cout << "xPosition of the car is: " << xPosition << endl;
        cout << "yPosition of the car is: " << yPosition << endl;
        cout << "The Speed of the car is: " << speed << endl;
    }
    int getX() const
    {
        return xPosition;
    }
    int getY() const
    {
        return yPosition;
    }
};

// This function returns true if the x and y postion of any of the two cars is smae
bool checkCollision(const Car &car1, const Car &car2)
{
    return car1.getX() == car2.getX() && car1.getY() == car2.getY();
}

int main()
{
    // ============================= Task #1 =============================

    // int size = 0, sum = 0, i = 0;
    // cout<<"Please enter the size of the array: ";
    // cin>>size;
    // int array[size];

    // cout<<"Please enter values of the array at the following indexes: "<<endl;

    // for(int i=0;i<size;i++){
    //     cout<<"Enter value at index "<<i<<" : ";
    //     cin>>array[i];
    // }

    // cout<<"Now the values that you entered are: "<<endl;

    //  for(i=0;i<size;i++){
    //     cout<<"Value at index "<<i<<" is : "<<array[i]<<endl;
    // }

    // for(i=0;i<size;i++){
    //     sum += array[i];
    // }
    // cout<<"Now the sum of all the values you entered in the array is: "<<sum<<endl;

    // ============================= Task #2 =============================

    // int array[8], i = 0;

    // cout<<"Please enter values of the array at the following indexes: "<<endl;
    // for(i=0;i<8;i++){
    //     cout<<"Enter value at index "<<i<<" : ";
    //     cin>>array[i];
    // }

    // cout<<"Now the reverse order of the element you entered is: "<<endl;
    // for(i=7;i>=0;i--){
    //     cout<<array[i]<<endl;
    // }

    // ============================= Task #3 =============================

    // int var=0, *ptr=0;

    // cout<<"Please enter a value to stroe in var: ";
    // cin>>var;
    // ptr = &var;
    // cout<<"Now the address of the var at which value is stored is: "<<ptr<<endl;

    // ============================= Task #4 =============================

    // int var = 0, *ptr = 0;

    // cout << "Please enter a value to stroe in var: ";
    // cin >> var;
    // ptr = &var;
    // cout << "Now the value of the var via variable address is: " << *ptr << endl;

    // ============================= Task #5 =============================

    // float array[10], *ptr = 0;
    // int i = 0;
    // // because array name is itself a pointer so tha base address will be asign to ptr
    // ptr = array;
    // // as we are displaying  values at odd indexes initialy set the ptr from index 0 to 1
    // ptr++;
    // cout << "Please enter values of the array at the following indexes: " << endl;
    // for (i = 0; i < 10; i++)
    // {
    //     cout << "Enter value at index " << i << " : ";
    //     cin >> array[i];
    // }

    // cout << "The value at odd indexes are as follow: " << endl;
    // for (i = 1; i < 10; i = i + 2)
    // {
    //     cout << "value at index " << i << " is: " << *ptr << endl;
    //     ptr += 2;
    // }

    // ============================= Task #7 =============================

    // Start the random number from 0
    srand(time(0));

    // Create an array of 10 numbers
    Car cars[10];
    for (int i = 0; i < 10; ++i)
    {
        int x = rand() % 100; // Random x position between 0 and 99
        int y = rand() % 100; // Random y position between 0 and 99
        int s = rand() % 10;  // Random speed between 0 and 9
        cars[i] = Car(x, y, s);
    }

    for (int i = 0; i < 100; ++i)
    {
        int carIndex = rand() % 10;
        // Generate random values from 1 to 4
        int direction = rand() % 4 + 1;

        switch (direction)
        {
        case 1:
            cars[carIndex].forward();
            break;
        case 2:
            cars[carIndex].backward();
            break;
        case 3:
            cars[carIndex].right();
            break;
        case 4:
            cars[carIndex].left();
            break;
        }
        for (int j = 0; j < 10; ++j)
        {
            for (int k = j + 1; k < 10; ++k)
            {
                if (checkCollision(cars[j], cars[k]))
                {
                    cout << "Collision detected between car " << j << " and car " << k << "!" << endl;
                }
            }
        }
        cout << "Iteration " << i + 1 << ":" << endl;
        for (int j = 0; j < 10; ++j)
        {
            cout << "Car " << j << ": ";
            cars[j].currState();
        }
        cout << "------------------------" << endl;
    }

    return 0;
}

// ============================= Program 4 =============================

// int array[6] = {1, 2, 34, 5, 6, 7}, size = 0;
// size = sizeof(array) / sizeof(array[0]);
// int element_to_find = 0, find = 0;

// cout << "Please enter the element that you want to find in the array: ";
// cin >> element_to_find;

// find = findValue(array, element_to_find, size);

// if (find == 1)
// {
//     cout << "The element was found." << endl;
// }
// else
// {
//     cout << "The element was not found." << endl;
// }
// ==================================================
// int size = 0, i = 0, delete_element=0, position=0;

// cout << "Please Enter the size of the array: ";
// cin >> size;

// int array[size];
// cout<<"Please Enter values for array index";

// for(i=0;i<size;i++){
//     cin>>array[i];
// }

// cout<<"You entered the following elements: "<<endl;
//  for(i=0;i<size;i++){
//     cout<<array[i]<<" ";
// }

// cout<<"\nPlease Enter the element that you want to delete from the array: ";
// cin>>delete_element;

// for(i=0;i<size;i++){
//     if(delete_element==array[i]){
//         position=i;
//         deleteValue(array,position,size);
//     }
// }

// ==============================================================
// int insertValue(int array[], int currentPosition, int limit, int setValue1, int setValue2)
// {
//     if (currentPosition >= limit)
//     {
//         return currentPosition;
//     }
//     else
//     {
//         array[currentPosition] = setValue1;
//         currentPosition++;
//         array[currentPosition] = setValue2;
//         return (currentPosition + 1);
//     }
// }

// int findValue(int array[], int value, int size)
// {
//     for (int i = 0; i < size; i++)
//     {
//         if (array[i] == value)
//         {
//             return 1;
//         }
//     }
// }

// void deleteValue(int array[], int position,int size){
//     --size;
//     for (int  i = 0; i < size; i++)
//     {
//        if(!size<0){
//             array[position] = array[++position];
//        }
//     }

// }

// int insertValue(int array[], int currentPosition, int limit, int setValue1, int setValue2);;
// int findValue(int array[], int value, int size);