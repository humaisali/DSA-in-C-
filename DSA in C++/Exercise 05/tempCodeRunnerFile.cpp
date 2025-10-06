   int size = 0;
    cout << "\nPlease Enter the size of the bubble array: ";
    cin >> size;
    float buble_array[size];
    int i = 0, j = 0, temp = 0;

    cout << "Please enter float elements to store in the array..." << endl;

    for (i = 0; i < size; i++)
    {
        cout << "Enter value for index: ";
        cin >> buble_array[i];
    }

    cout << "\nbubble array elements before ordered:" << endl;
    for (i = 0; i < size; i++)
    {
        cout << buble_array[i] << " ";
    }